/*
 * XREFs of sub_18006C0A0 @ 0x18006C0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C120 @ 0x18006C120 (sub_18006C120.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18006C0A0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  _BYTE v3[80]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  result = 0LL;
  if ( !*(_BYTE *)(v1 + 1192) )
  {
    memset(v3, 0, 0x4EuLL);
    api_ms_win_shlwapi_ie_l1_1_0_24(v1 + 32, v3, 39LL);
    return sub_18006C120(v1, v3, 0LL);
  }
  return result;
}
