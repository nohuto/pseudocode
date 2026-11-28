/*
 * XREFs of sub_180596674 @ 0x180596674
 * Callers:
 *     sub_18029417C @ 0x18029417C (sub_18029417C.c)
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     sub_1805967D8 @ 0x1805967D8 (sub_1805967D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180596674(PWSTR pszPathOut)
{
  int v2; // ebx
  __int64 v3; // rcx
  ULONG pulNumLanguages[2]; // [rsp+28h] [rbp-E0h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-D8h] BYREF
  PCWSTR pszMore[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+58h] [rbp-B0h] BYREF

  pszMore[3] = (PCWSTR)-2LL;
  v2 = sub_1805967D8(pszPathIn);
  if ( v2 >= 0 )
  {
    memset(pszMore, 0, 24);
    pulNumLanguages[1] = 0;
    pulNumLanguages[0] = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], 0LL, pulNumLanguages) || (v2 = sub_1800B4744(), v2 >= 0) )
    {
      pwszLanguagesBuffer = 0LL;
      v2 = sub_180048650(v3, 1u, pulNumLanguages[0], &pwszLanguagesBuffer);
      if ( v2 >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], pwszLanguagesBuffer, pulNumLanguages)
          || (v2 = sub_1800B4744(), v2 >= 0) )
        {
          v2 = sub_1800C69B8((LPVOID *)pszMore, (__int64)pwszLanguagesBuffer, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v2 >= 0 )
            v2 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
        }
      }
      sub_1801217F0((void **)&pwszLanguagesBuffer);
    }
    sub_1800A2B50((void **)pszMore);
  }
  return (unsigned int)v2;
}
