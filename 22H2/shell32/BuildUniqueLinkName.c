/*
 * XREFs of BuildUniqueLinkName @ 0x18024E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024DB6C (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     PathYetAnotherMakeUniqueName @ 0x18025C7B0 (PathYetAnotherMakeUniqueName.c)
 */

int __fastcall BuildUniqueLinkName(char *a1, unsigned __int16 *a2, int a3, char *a4, unsigned int a5)
{
  int result; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPath),
        _BuildLinkName(a4, a5, pszPath, a2, a3),
        !PathYetAnotherMakeUniqueName(pszPath, a2, (PCWSTR)a4, (PCWSTR)a4))
    && (result = ResultFromKnownLastError(), result < 0)
    || (result = StringCchCopyW(a4, a5, (char *)pszPath), result < 0) )
  {
    *(_WORD *)a4 = 0;
  }
  return result;
}
