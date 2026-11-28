/*
 * XREFs of sub_1802D0D54 @ 0x1802D0D54
 * Callers:
 *     sub_1800A3070 @ 0x1800A3070 (sub_1800A3070.c)
 *     sub_1802D04A0 @ 0x1802D04A0 (sub_1802D04A0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D0D54(__int64 a1, void *a2, __int64 a3, LPWSTR *a4)
{
  HRESULT v4; // ebx
  LPWSTR StringSid; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0LL;
    if ( ConvertSidToStringSidW(a2, &StringSid) || (v4 = sub_1800B4744(), v4 >= 0) )
    {
      v4 = SHStrDupW(StringSid, a4);
      LocalFree(StringSid);
    }
  }
  return (unsigned int)v4;
}
