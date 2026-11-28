/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4
 * Callers:
 *     ?Execute@CMainWindowHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A2D70 (-Execute@CMainWindowHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationMod.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x101A7856 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x101A27F5 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHW.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPAU3@@Z @ 0x101A2879 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x103D33DC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x103DE224 (-GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 */

int __userpurge GetMainWindowViewPreferenceSite@<eax>(
        const WCHAR *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct Windows::ApplicationModel::Actions::IMainWindowActivationInfo *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IUnknown **a6)
{
  HRESULT Window; // esi
  IUnknown v8; // eax
  struct IShellItem *v11; // [esp+0h] [ebp-30h]
  struct IUnknown **v12; // [esp+4h] [ebp-2Ch]
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v13; // [esp+8h] [ebp-28h]
  LPCWCH lpString1; // [esp+Ch] [ebp-24h] BYREF
  struct IUnknown *v15; // [esp+10h] [ebp-20h] BYREF
  int v16; // [esp+14h] [ebp-1Ch] BYREF
  HWND phwnd; // [esp+18h] [ebp-18h] BYREF
  int v18; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+20h] [ebp-10h] BYREF
  PCWSTR StringRawBuffer; // [esp+24h] [ebp-Ch] BYREF
  HSTRING string; // [esp+28h] [ebp-8h] BYREF
  const WCHAR *v22; // [esp+2Ch] [ebp-4h] BYREF

  lpString1 = a1;
  *(_DWORD *)a4 = 0;
  Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int *))a2->__vftable[2].Release)(
             a2->__vftable[2].Release,
             a2,
             &v19);
  if ( Window < 0 )
    return Window;
  switch ( v19 )
  {
    case 0:
      goto LABEL_17;
    case 1:
      Window = IUnknown_GetWindow(a2, (HWND *)&lpString1);
      if ( Window < 0 )
        return Window;
      return GetConnectedSearchResultsLauncherMode(0, (HWND)a4, v11, v12);
    case 3:
LABEL_17:
      Window = IUnknown_GetWindow(a2, (HWND *)&lpString1);
      if ( Window < 0 )
        return Window;
      Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IUnknown **))a2->__vftable[3].AddRef)(
                 a2->__vftable[3].AddRef,
                 a2,
                 &v15);
      if ( Window < 0 )
        return Window;
      return GetConnectedSearchPaneLauncherMode(v15, (HWND)a4, (HWND)v11, v12);
  }
  Window = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int *))a2->__vftable[2].AddRef)(
             a2->__vftable[2].AddRef,
             a2,
             &v18);
  if ( Window >= 0 )
  {
    WindowsDeleteString(0);
    v8.__vftable = a2->__vftable;
    string = 0;
    Window = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HSTRING *))v8.__vftable[2].QueryInterface)(
               v8.__vftable[2].QueryInterface,
               a2,
               &string);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(a2, &phwnd);
      if ( Window >= 0 )
      {
        v22 = 0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
        v16 = v18;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
                   (int *)&v22,
                   &v16,
                   &StringRawBuffer,
                   &phwnd);
        if ( Window >= 0 )
        {
          StringRawBuffer = 0;
          if ( CompareStringOrdinal(lpString1, -1, L"Windows.Launch", -1, 1) != 2 )
            Window = ImmersiveAssociationHelpers::GetTargetViewPreference(
                       (ImmersiveAssociationHelpers *)&StringRawBuffer,
                       (const unsigned __int16 *)v11,
                       (const unsigned __int16 *)v12,
                       v13);
          if ( Window >= 0 )
          {
            lpString1 = v22;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)&StringRawBuffer,
                       &lpString1);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      }
    }
    WindowsDeleteString(string);
  }
  return Window;
}
