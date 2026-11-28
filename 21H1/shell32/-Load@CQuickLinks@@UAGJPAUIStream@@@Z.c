/*
 * XREFs of ?Load@CQuickLinks@@UAGJPAUIStream@@@Z @ 0x69CD3D20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Load@CISFBand@@UAGJPAUIStream@@@Z @ 0x69CCE780 (-Load@CISFBand@@UAGJPAUIStream@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386 (-_InternalInit@CQuickLinks@@AAEJXZ.c)
 *     ?_LoadOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD4420 (-_LoadOrderStream@CQuickLinks@@EAEJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 */

HRESULT __stdcall CQuickLinks::Load(CQuickLinks *this, struct IStream *a2)
{
  HRESULT v2; // eax
  HRESULT v3; // edi

  v2 = CISFBand::Load((struct IUnknown *)this, a2);
  *((_DWORD *)this + 87) &= ~1u;
  v3 = v2;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 48);
  CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 16));
  if ( SHGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder", 0, 0, 0) )
  {
    CQuickLinks::_LoadOrderStream((CQuickLinks *)((char *)this + 40));
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 40));
  }
  return v3;
}
