/*
 * XREFs of ?SetSite@CISFBand@@UAGJPAUIUnknown@@@Z @ 0x69CCF6C0
 * Callers:
 *     ?SetSite@CQuickLinks@@UAGJPAUIUnknown@@@Z @ 0x69CD40D0 (-SetSite@CQuickLinks@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SetSite@CToolBand@@UAGJPAUIUnknown@@@Z @ 0x698D09E0 (-SetSite@CToolBand@@UAGJPAUIUnknown@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?CreateIShellBandProxyAndSetSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAUIShellBandProxy@@PAPAX@Z @ 0x69CDB50F (-CreateIShellBandProxyAndSetSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAUIShellBandProxy@@PAPAX@Z.c)
 */

int __stdcall CISFBand::SetSite(CISFBand *this, struct IUnknown *punk)
{
  IUnknown **v2; // esi
  _DWORD *v3; // edi
  int v4; // ecx
  const struct _GUID *v5; // ecx
  struct IShellBandProxy **v7; // [esp+0h] [ebp-Ch]
  void **v8; // [esp+4h] [ebp-8h]

  v2 = (IUnknown **)((char *)this + 324);
  if ( !SHIsSameObject(*((_DWORD ***)this + 81), *((_DWORD ***)this + 80)) )
    IUnknown_SetSite(*v2, 0);
  SafeRelease<ICapabilities>((int *)v2);
  CToolBand::SetSite(this, punk);
  if ( *((_DWORD *)this + 1) )
  {
    if ( !*((_DWORD *)this + 55) )
      (*(void (__thiscall **)(char *, _DWORD))(*((_DWORD *)this + 14) + 28))((char *)this + 56, *((_DWORD *)this + 10));
    IUnknown_SetOwner(*((_DWORD *)this + 52), (char *)this + 8);
  }
  else
  {
    IUnknown_SetOwner(*((_DWORD *)this + 52), 0);
  }
  v3 = (_DWORD *)((char *)this + 360);
  v4 = *((_DWORD *)this + 90);
  if ( v4 && (*((_DWORD *)this + 82) & 0x400) != 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4, 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 90);
  *((_DWORD *)this + 82) &= ~0x400u;
  if ( this != (CISFBand *)-360 )
  {
    if ( *v3 )
      return 0;
    IUnknown_QueryService(
      punk,
      (const GUID *const)&SID_IBandProxy,
      &_GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 90);
  }
  if ( !*v3 && CreateIShellBandProxyAndSetSite((LPVOID *)this + 90, v5, v7, v8) >= 0 )
    *((_DWORD *)this + 82) |= 0x400u;
  return 0;
}
