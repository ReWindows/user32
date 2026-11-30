# user32

What `user32` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

46 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1479537640-47D15ECF74EF415391E12DCBAB9C5C20-1` | Windows 10.0.10240.17354 | 3 |
| `1505796164-786DC098C7C64A21B05D0EDB16D19E3D-1` | Windows 10.0.10240.17643 | 3 |
| `1514849550-34DA5D6BBD4747DD9BB1D6B3D9140F1B-1` | Windows 10.0.10240.17738 | 3 |
| `1569798935-E981CA94C29F49E9A6377DD58793B288-1` | Windows 10.0.10240.18368 | 3 |
| `1571888675-C8B24324E0A0473D81F3C7C9ABA2064D-1` | Windows 10.0.10240.18395 | 3 |
| `1575458211-15D6F832E4594120AD8C9FCAD63D72C1-1` | Windows 10.0.10240.18427 | 3 |
| `1578009351-5B300C58E09D45449D8903D24F3ADA1E-1` | Windows 10.0.10240.18453 | 3 |
| `1580188643-EEFE959D9C7A47F481FDF6D8483BF37D-1` | Windows 10.0.10240.18486 | 3 |
| `1583311086-2F32ABD7F39C4DFE81D19400AF8A1A23-1` | Windows 10.0.10240.18519 | 3 |
| `1588646941-AB2F3FF1E5B24DBCB388C38D122EC374-1` | Windows 10.0.10240.18575 | 3 |
| `1594193472-56AEA3AA96D84C3F97AB00D1EC3BD5DA-1` | Windows 10.0.10240.18638 | 3 |
| `1596672144-1863AC77CFAA43DBA5DFB08491BB4A08-1` | Windows 10.0.10240.18666 | 3 |
| `1606988183-A32C3D0A35794E2BA22D82678B6C764F-1` | Windows 10.0.10240.18782 | 3 |
| `1610067406-45A5FCFBBAC946AAB0326C95758A8294-1` | Windows 10.0.10240.18818 | 3 |
| `1742617258-7062D2B4B22C4265BF6ECF5EC5CF954B-1` | Windows 10.0.10240.20979 | 3 |
| `1751349808-ED50764EA907420E80519C577FFA6538-1` | Windows 10.0.10240.21073 | 3 |
| `1446171832-3E4CEC33042046D2BB56085FD096EC50-1` | Windows 10.0.10586.0 | 3 |
| `1461384868-3466EB23511946FDBE1C1B0DEDE68483-1` | Windows 10.0.10586.494 | 3 |
| `1479802976-6AEEB47FC93B414E9874BE6BBB855CBC-1` | Windows 10.0.10586.713 | 3 |
| `1505369836-83D88FD5720244BFBF10692C8F6C2D07-1` | Windows 10.0.10586.1176 | 3 |
| `1468635391-E2A1C9F3C3C747F1B6B8A92FD7E0A143-1` | Windows 10.0.14393.0 | 3 |
| `1469148143-9C428C038D514588A2DDB99C798E1380-1` | Windows 10.0.14393.10 | 3 |
| `1476502875-1FB02583758E4C3EB3740E7A0FDD5041-1` | Windows 10.0.14393.351 | 3 |
| `1481275705-27AC3870843A49558959446A7EE7C93E-1` | Windows 10.0.14393.571 | 3 |
| `1505701091-00091E5A34E04095A0BECCCD23EBF58D-1` | Windows 10.0.14393.1770 | 3 |
| `1468635797-EE24723894BA484493857873760FCD3C-1` | Windows 10.0.14393.2273 | 3 |
| `1569797247-6C62621A3E994895A20DA6F6EBE10127-1` | Windows 10.0.14393.3274 | 3 |
| `1571710313-9D620AD6224B41D08E828D955287F970-1` | Windows 10.0.14393.3326 | 3 |
| `1574746766-07F5CF602F5546D592DF8251FF2E1F58-1` | Windows 10.0.14393.3384 | 3 |
| `1578009607-E37CC9808A6345DF8850663C28D16D43-1` | Windows 10.0.14393.3443 | 3 |
| `1576728948-ABEFDF0D9A354FFBA4A831BCA7F0166E-1` | Windows 10.0.14393.3474 | 3 |
| `1580499775-57C0ED5B51C1487CA71962DCC2385578-1` | Windows 10.0.14393.3504 | 3 |
| `1583304100-9F2D29E3FFC04A858CA661B53171C127-1` | Windows 10.0.14393.3564 | 3 |
| `1588641670-D844305DBC3B42289AC894EB29CCACA4-1` | Windows 10.0.14393.3686 | 3 |
| `1594191024-F65457B0954E473B869A4DC11CF23928-1` | Windows 10.0.14393.3808 | 3 |
| `1596751830-2238C2B9700B4EEAB6210235A7FF0335-1` | Windows 10.0.14393.3866 | 3 |
| `1603944377-E94D2F3D24614776AE99AF1E906AF1E2-1` | Windows 10.0.14393.4046 | 3 |
| `1606970762-01F878EF1BBE4663A6A4FEF3F9C60146-1` | Windows 10.0.14393.4104 | 3 |
| `1610059217-A96FBD2D9511496F8A6DB6FD6834C284-1` | Windows 10.0.14393.4169 | 3 |
| `1610059123-BB7C068C642C4ED2AA5E9DD14A009B31-1` | Windows 10.0.14393.7070 | 3 |
| `1743778412-41FCEE603A404DAD84116B5BA305EBD7-1` | Windows 10.0.14393.7969 | 3 |
| `1747709581-ABF9790E3ACF4B5687469317BB90C397-1` | Windows 10.0.14393.8148 | 3 |
| `1751343703-66F344AC52CA4737A248DBD0E759FD03-1` | Windows 10.0.14393.8246 | 3 |
| `1751343535-6590B9C9AC0A44B3BD8BC04FD26E1573-1` | Windows 10.0.14393.8422 | 3 |
| `1778079675-4CC2FEE5ACB348CBBC47DE4303C19F15-1` | Windows 10.0.14393.9140 | 3 |
| `1778079525-95588801D93C4F4D9A3676A479B37836-1` | Windows 10.0.14393.9234 | 3 |
