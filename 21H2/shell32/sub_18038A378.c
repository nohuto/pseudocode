/*
 * XREFs of sub_18038A378 @ 0x18038A378
 * Callers:
 *     sub_18038A1C8 @ 0x18038A1C8 (sub_18038A1C8.c)
 *     sub_1804185EC @ 0x1804185EC (sub_1804185EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038A378(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(__int64 (__fastcall ****)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  return result;
}
