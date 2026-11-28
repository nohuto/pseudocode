/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA
 * Callers:
 *     ?SetNormalIcon@CExtractIcon@@UAGJPBGH@Z @ 0x6996ACB0 (-SetNormalIcon@CExtractIcon@@UAGJPBGH@Z.c)
 *     ?SetShortcutIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69977F90 (-SetShortcutIcon@CExtractIcon@@UAGJPBGH@Z.c)
 *     ?SetDefaultIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69AC46E0 (-SetDefaultIcon@CExtractIcon@@UAGJPBGH@Z.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QAEJPAG@Z @ 0x69AC46FA (-SetFromRegistry@IconLocation@CExtractIcon@@QAEJPAG@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69AC4830 (-SetOpenIcon@CExtractIcon@@UAGJPBGH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CExtractIcon::IconLocation::Set(LPWSTR *ppwsz, LPCWSTR psz, WCHAR *a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && (int)ppwsz[1] < 0 )
  {
    ppwsz[1] = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0;
      return 0;
    }
  }
  return result;
}
