/*
 * XREFs of sub_1800080B0 @ 0x1800080B0
 * Callers:
 *     sub_1802F2D60 @ 0x1802F2D60 (sub_1802F2D60.c)
 * Callees:
 *     sub_180008100 @ 0x180008100 (sub_180008100.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800080B0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_180008100();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3);
  return result;
}
