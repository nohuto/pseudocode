/*
 * XREFs of sub_180564B1C @ 0x180564B1C
 * Callers:
 *     sub_180560830 @ 0x180560830 (sub_180560830.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_1805740F0 @ 0x1805740F0 (sub_1805740F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 */

__int64 __fastcall sub_180564B1C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 280) )
  {
    sub_180564CFC(a1);
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
    if ( (*(_BYTE *)(a1 + 368) & 2) != 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  }
  return result;
}
