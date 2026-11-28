/*
 * XREFs of sub_1803B7D8C @ 0x1803B7D8C
 * Callers:
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B2BCC @ 0x1803B2BCC (sub_1803B2BCC.c)
 *     sub_18057B540 @ 0x18057B540 (sub_18057B540.c)
 */

bool __fastcall sub_1803B7D8C(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // bl
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (int)sub_18057B540(a2, &pv) >= 0 )
  {
    v4 = sub_1803B2BCC(*(_QWORD *)(a3 + 16), (const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return v4;
}
