/*
 * XREFs of sub_180068AA4 @ 0x180068AA4
 * Callers:
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     sub_18024DFA4 @ 0x18024DFA4 (sub_18024DFA4.c)
 *     sub_18024E038 @ 0x18024E038 (sub_18024E038.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180068AA4(const WCHAR *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147221003;
  if ( !PathIsUNCServerShareW(a1)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_511(a1, 111LL, v4)
    && (v4[0] & 0x10) == 0 )
  {
    return 0;
  }
  return v2;
}
