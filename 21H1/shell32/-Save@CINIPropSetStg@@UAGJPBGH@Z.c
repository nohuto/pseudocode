/*
 * XREFs of ?Save@CINIPropSetStg@@UAGJPBGH@Z @ 0x69BAB8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Load@CINIPropSetStg@@UAGJPBGK@Z @ 0x69BAB2E0 (-Load@CINIPropSetStg@@UAGJPBGK@Z.c)
 */

HRESULT __stdcall CINIPropSetStg::Save(CINIPropSetStg *this, PCWSTR psz2, int a3)
{
  int v3; // esi

  v3 = -2147467259;
  if ( *((_DWORD *)this + 7) )
  {
    if ( !StrCmpIW(*((PCWSTR *)this + 7), psz2) )
      return 0;
    if ( CopyFileW(*((LPCWSTR *)this + 7), psz2, 0) )
    {
      if ( a3 )
      {
        LocalFree(*((HLOCAL *)this + 7));
        *((_DWORD *)this + 7) = 0;
        SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
        return CINIPropSetStg::Load(this, psz2, *((_DWORD *)this + 5));
      }
      return 0;
    }
  }
  return v3;
}
