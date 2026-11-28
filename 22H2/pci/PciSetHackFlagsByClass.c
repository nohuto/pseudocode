/*
 * XREFs of PciSetHackFlagsByClass @ 0x1C000F70C
 * Callers:
 *     PciMungeHackFlags @ 0x1C000F630 (PciMungeHackFlags.c)
 * Callees:
 *     <none>
 */

char __fastcall PciSetHackFlagsByClass(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned __int8 v3; // dl

  LOBYTE(v1) = *(_BYTE *)(a1 + 41);
  if ( (_BYTE)v1 != 6 )
  {
LABEL_2:
    if ( (_BYTE)v1 == 1 && *(_BYTE *)(a1 + 42) == 1 )
      *(_QWORD *)(a1 + 1424) |= 0x40000000uLL;
    goto LABEL_3;
  }
  v3 = *(_BYTE *)(a1 + 42);
  if ( v3 <= 3u )
    *(_QWORD *)(a1 + 1424) |= 0x40uLL;
  if ( v3 == 0x80 )
  {
    *(_QWORD *)(a1 + 1424) |= 0x80uLL;
    goto LABEL_2;
  }
LABEL_3:
  v2 = *(_QWORD *)(a1 + 1400) & 0x4000000LL;
  if ( (*(_QWORD *)(a1 + 1400) & 0x4000000) != 0 )
    *(_QWORD *)(a1 + 1424) |= 2uLL;
  if ( (_BYTE)v1 == 8 )
  {
    if ( !*(_BYTE *)(a1 + 42) )
      goto LABEL_14;
LABEL_7:
    if ( !v2 )
      return v1;
    goto LABEL_14;
  }
  if ( (_BYTE)v1 != 6 || *(_BYTE *)(a1 + 42) != 1 )
    goto LABEL_7;
LABEL_14:
  v1 = *(_QWORD *)(a1 + 1424);
  if ( (v1 & 0x4000000000LL) == 0 )
  {
    v1 |= 0x2000000000uLL;
    *(_QWORD *)(a1 + 1424) = v1;
  }
  return v1;
}
