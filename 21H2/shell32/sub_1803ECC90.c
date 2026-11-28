/*
 * XREFs of sub_1803ECC90 @ 0x1803ECC90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDEF0 @ 0x1803EDEF0 (sub_1803EDEF0.c)
 */

__int64 __fastcall sub_1803ECC90(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1803EDEF0();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 168) + 152LL))(
             *(_QWORD *)(a1 + 168),
             a2,
             a3);
  return result;
}
