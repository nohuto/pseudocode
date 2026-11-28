/*
 * XREFs of sub_1802D4CF0 @ 0x1802D4CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180298D8C @ 0x180298D8C (sub_180298D8C.c)
 *     sub_180298E00 @ 0x180298E00 (sub_180298E00.c)
 *     sub_180298E28 @ 0x180298E28 (sub_180298E28.c)
 */

__int64 __fastcall sub_1802D4CF0(__int64 a1, _BYTE *a2)
{
  int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( (*a2 & 1) != 0 )
    v2 = sub_180298D8C(*(_QWORD *)(a1 + 24)) != 0;
  if ( (*a2 & 2) != 0 && (unsigned int)sub_180298E00(*(_QWORD *)(a1 + 24)) )
    v2 |= 2u;
  if ( (*a2 & 4) != 0 && sub_180298E28(*(_QWORD *)(a1 + 24)) )
    v2 |= 4u;
  if ( (*a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 184LL))(*(_QWORD *)(a1 + 24)) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  v5 = v2 | 0x20;
  if ( (*(_DWORD *)a2 & 0x20) == 0 )
    v5 = v2;
  *(_DWORD *)a2 = v5;
  return 0LL;
}
