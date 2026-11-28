/*
 * XREFs of sub_180350470 @ 0x180350470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803519B0 @ 0x1803519B0 (sub_1803519B0.c)
 */

__int64 __fastcall sub_180350470(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 96LL))(
             *(_QWORD *)(a1 + 16),
             &v5);
  if ( (int)result >= 0 )
    return sub_1803519B0(a1, v5, a2);
  return result;
}
