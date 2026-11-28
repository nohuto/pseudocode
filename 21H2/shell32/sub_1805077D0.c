/*
 * XREFs of sub_1805077D0 @ 0x1805077D0
 * Callers:
 *     sub_180507E50 @ 0x180507E50 (sub_180507E50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805073F4 @ 0x1805073F4 (sub_1805073F4.c)
 */

__int64 __fastcall sub_1805077D0(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24)) )
    return (unsigned int)sub_1805073F4((_QWORD *)a1, 255);
  return v2;
}
