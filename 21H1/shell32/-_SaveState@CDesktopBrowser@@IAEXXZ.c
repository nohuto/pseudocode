/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IAEJIJ@Z @ 0x69969FA8 (-_OnCommand@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378 (-_SaveViewState@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SaveViewState@CDefView@@UAGJXZ @ 0x699124B0 (-SaveViewState@CDefView@@UAGJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UAGJPAUFOLDERSETTINGS@@@Z @ 0x699124F0 (-GetCurrentInfo@CDefView@@UAGJPAUFOLDERSETTINGS@@@Z.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UAGJKABU_GUID@@PAPAX@Z @ 0x69912530 (-GetPropertyBag@CDesktopBrowser@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  int (*v2)(CDefView *__hidden, struct FOLDERSETTINGS *); // esi
  CDefView *v3; // ecx
  int (*v4)(CDefView *__hidden); // esi
  CDefView *v5; // [esp-Ch] [ebp-20h]
  IPropertyBag *propBag; // [esp+4h] [ebp-10h] BYREF
  struct FOLDERSETTINGS v7; // [esp+8h] [ebp-Ch] BYREF

  if ( !SHRestrictionLookup(4, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber)
    && *((_DWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = *(int (**)(CDefView *__hidden, struct FOLDERSETTINGS *))(**((_DWORD **)this + 20) + 44);
      v5 = (CDefView *)*((_DWORD *)this + 20);
      if ( v2 == CDefView::GetCurrentInfo )
        CDefView::GetCurrentInfo(v5, &v7);
      else
        ((void (__thiscall *)(int (*)(CDefView *__hidden, struct FOLDERSETTINGS *), CDefView *, struct FOLDERSETTINGS *))v2)(
          v2,
          v5,
          &v7);
      if ( CDesktopBrowser::GetPropertyBag(
             (CDesktopBrowser *)((char *)this + 32),
             5u,
             &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", v7.fFlags);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
          propBag->Release,
          propBag);
      }
    }
    v3 = (CDefView *)*((_DWORD *)this + 20);
    v4 = *(int (**)(CDefView *__hidden))(*(_DWORD *)v3 + 52);
    if ( v4 == CDefView::SaveViewState )
      CDefView::SaveViewState(v3);
    else
      ((void (__thiscall *)(_DWORD, CDefView *))v4)(*(_DWORD *)(*(_DWORD *)v3 + 52), v3);
  }
}
