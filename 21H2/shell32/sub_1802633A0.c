/*
 * XREFs of sub_1802633A0 @ 0x1802633A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237834 @ 0x180237834 (sub_180237834.c)
 *     sub_180266034 @ 0x180266034 (sub_180266034.c)
 */

__int64 __fastcall sub_1802633A0(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2 - a3;
  if ( (int)sub_180266034(a1, a2, &psz1) >= 0 )
  {
    if ( (int)sub_180266034(a1, a3, &pv) >= 0 )
    {
      v4 = sub_180237834(psz1, (PCWSTR)pv);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)psz1);
  }
  return v4;
}
