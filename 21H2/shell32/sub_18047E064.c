/*
 * XREFs of sub_18047E064 @ 0x18047E064
 * Callers:
 *     sub_18047E33C @ 0x18047E33C (sub_18047E33C.c)
 *     sub_18047E5A0 @ 0x18047E5A0 (sub_18047E5A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047E064(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  if ( (int)result < 0 )
  {
    if ( (_WORD)a2 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(
               a1,
               a2 & 0xFFFF0000,
               a3,
               a4);
  }
  return result;
}
