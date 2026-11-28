/*
 * XREFs of ?GetIcon@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B946A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CDiscImageMountVerb::GetIcon@<eax>(
        va_list a1@<edi>,
        CDiscImageMountVerb *this,
        struct IShellItemArray *a3,
        LPWSTR *ppwsz)
{
  HRESULT result; // eax
  WCHAR psz[26]; // [esp+4h] [ebp-38h] BYREF

  *ppwsz = 0;
  result = StringCchPrintfW(a1, psz, 25, L"imageres.dll,-%u", 61);
  if ( result >= 0 )
    return SHStrDupW(psz, ppwsz);
  return result;
}
