/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD
 * Callers:
 *     ?_ApplySniffedFolderType@CDefView@@AAEXXZ @ 0x69928867 (-_ApplySniffedFolderType@CDefView@@AAEXXZ.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YGJPAUIUnknown@@K@Z @ 0x6990B14A (-IUnknown_ActivateBrowserProgressSession@@YGJPAUIUnknown@@K@Z.c)
 *     ?ShouldUseFriendlyDates@@YG_NXZ @ 0x6990B1B7 (-ShouldUseFriendlyDates@@YG_NXZ.c)
 *     ??$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAPAU_ITEMIDLIST_ABSOLUTE@@$$QAW4FOLDERVIEWMODE@@$$QAI$$QAPAGAAH34ABW4DateViewFormat@0@@Z @ 0x6990B374 (--$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4Date.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  HRESULT result; // eax
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, GUID *, void **); // edi
  PWSTR *v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, PROPERTYKEY *, char *); // ecx
  void *v7; // ecx
  PWSTR *v8; // eax
  bool v9; // al
  struct IViewSettings *v10; // [esp+0h] [ebp-78h]
  struct IViewSettings *v11; // [esp+0h] [ebp-78h]
  enum FOLDERVIEWMODE v12; // [esp+10h] [ebp-68h] BYREF
  BOOL v13; // [esp+14h] [ebp-64h] BYREF
  enum FOLDERVIEWMODE v14; // [esp+18h] [ebp-60h] BYREF
  BOOL v15; // [esp+1Ch] [ebp-5Ch] BYREF
  HRESULT v16; // [esp+20h] [ebp-58h]
  void (__stdcall *LogicalImageSize)(LPVOID); // [esp+24h] [ebp-54h] BYREF
  enum FOLDERVIEWMODE ViewMode; // [esp+28h] [ebp-50h] BYREF
  PROPERTYKEY v19; // [esp+2Ch] [ebp-4Ch] BYREF
  PROPERTYKEY propkey; // [esp+40h] [ebp-38h] BYREF
  int v21; // [esp+54h] [ebp-24h]
  char v22[4]; // [esp+58h] [ebp-20h] BYREF
  enum FOLDERVIEWMODE v23; // [esp+5Ch] [ebp-1Ch] BYREF
  enum FOLDERVIEWMODE v24; // [esp+60h] [ebp-18h] BYREF
  void *v25[4]; // [esp+64h] [ebp-14h] BYREF
  int v26; // [esp+74h] [ebp-4h]

  result = CDefView::_FireEvent(this, 199, 0);
  if ( result >= 0 && !*((_DWORD *)this + 62) )
  {
    v16 = IUnknown_ActivateBrowserProgressSession(*((IUnknown **)this + 19), *((_DWORD *)this + 173));
    v23 = 0;
    v26 = 1;
    v25[0] = 0;
    v3 = *((_DWORD *)this + 211);
    v4 = *(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v3 + 40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
    if ( v4(v4, v3, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v25) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, _DWORD, PROPERTYKEY *))(*(_DWORD *)v25[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v25[0] + 16),
           v25[0],
           0,
           &propkey) >= 0 )
    {
      v13 = v21 == 1;
      v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
      PSGetNameFromPropertyKey(&propkey, v5);
    }
    v24 = 0;
    LOBYTE(v26) = 2;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, PROPERTYKEY *, char *))(**((_DWORD **)this + 211) + 12);
    if ( v6(v6, *((_DWORD *)this + 211), &v19, v22) >= 0 )
    {
      v8 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24);
      PSGetNameFromPropertyKey(&v19, v8);
    }
    v9 = ShouldUseFriendlyDates(v7);
    v14 = v24;
    v15 = v9;
    v12 = v23;
    LogicalImageSize = (void (__stdcall *)(LPVOID))IViewSettings_GetLogicalImageSize(v10);
    ViewMode = IViewSettings_GetViewMode(v11);
    FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
      &LogicalImageSize,
      &v12,
      &v13,
      &v14,
      v22,
      &v15);
    LOBYTE(v26) = 1;
    if ( v24 )
    {
      ViewMode = v24;
      LogicalImageSize = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&LogicalImageSize, &ViewMode);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
    v26 = -1;
    if ( v23 )
    {
      ViewMode = v23;
      LogicalImageSize = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&LogicalImageSize, &ViewMode);
    }
    result = v16;
  }
  *((_DWORD *)this + 62) = 1;
  return result;
}
