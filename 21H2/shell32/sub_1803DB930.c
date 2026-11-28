/*
 * XREFs of sub_1803DB930 @ 0x1803DB930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DC6E8 @ 0x1803DC6E8 (sub_1803DC6E8.c)
 */

__int64 __fastcall sub_1803DB930(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
    return 2147549183LL;
  if ( (*(_BYTE *)(a1 + 20) & 3) == 0 )
    return 2147680261LL;
  result = api_ms_win_shlwapi_ie_l1_1_0_24(a2, v4, 39LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 80LL))(
               *(_QWORD *)(a1 + 40),
               v4,
               0LL,
               1LL,
               0LL);
    if ( (int)result >= 0 )
      return sub_1803DC6E8(a1 - 16, v4);
  }
  return result;
}
