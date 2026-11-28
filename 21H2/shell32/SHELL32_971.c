/*
 * XREFs of SHELL32_971 @ 0x180250390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024FB4C @ 0x18024FB4C (sub_18024FB4C.c)
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 */

int __fastcall SHELL32_971(__int64 a1, const WCHAR *a2, int a3, WCHAR *a4, unsigned int a5)
{
  int result; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  result = sub_180092E30(pszPath, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPath),
        sub_18024FB4C(a4, a5, (__int64)pszPath, (__int64)a2, a3),
        !PathYetAnotherMakeUniqueName(pszPath, a2, a4, a4))
    && (result = sub_1800B4744(), result < 0)
    || (result = sub_180092E30(a4, a5, (__int64)pszPath), result < 0) )
  {
    *a4 = 0;
  }
  return result;
}
