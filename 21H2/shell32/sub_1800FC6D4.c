/*
 * XREFs of sub_1800FC6D4 @ 0x1800FC6D4
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FC3AC @ 0x1800FC3AC (sub_1800FC3AC.c)
 *     sub_1800FC8C0 @ 0x1800FC8C0 (sub_1800FC8C0.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FC78C @ 0x1800FC78C (sub_1800FC78C.c)
 *     sub_1800FE1DC @ 0x1800FE1DC (sub_1800FE1DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FC6D4(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  WCHAR pszSrch[10]; // [rsp+20h] [rbp-298h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  *a2 = 0LL;
  v2 = sub_180092E30(pszPath, 260LL, a1);
  if ( v2 >= 0 )
  {
    v2 = -2147467259;
    if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
    {
      if ( (unsigned int)sub_1800FE1DC(pszPath, pszSrch) )
        return (unsigned int)sub_1800FC78C(pszSrch);
    }
  }
  return (unsigned int)v2;
}
