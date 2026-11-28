/*
 * XREFs of ?Execute@CMainWindowHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A2D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x101A1238 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 */

HRESULT __stdcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING a2,
        HSTRING string,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  HRESULT MainWindowViewPreferenceSite; // esi
  struct Windows::ApplicationModel::Actions::IMainWindowActivationInfo *StringRawBuffer; // [esp-8h] [ebp-28h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-20h]
  struct IUnknown **v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h] BYREF
  IUnknown *punkSite; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  MainWindowViewPreferenceSite = (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, int *))a5)(
                                   **(_DWORD **)a5,
                                   a5,
                                   &_GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
                                   &v11);
  if ( MainWindowViewPreferenceSite >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    MainWindowViewPreferenceSite = CoCreateInstance(
                                     &CLSID_ApplicationActivationManager,
                                     0,
                                     1u,
                                     &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                                     &ppv);
    if ( MainWindowViewPreferenceSite >= 0 )
    {
      punkSite = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
      StringRawBuffer = (struct Windows::ApplicationModel::Actions::IMainWindowActivationInfo *)WindowsGetStringRawBuffer(
                                                                                                  string,
                                                                                                  0);
      WindowsGetStringRawBuffer(a2, 0);
      MainWindowViewPreferenceSite = GetMainWindowViewPreferenceSite(
                                       StringRawBuffer,
                                       (const unsigned __int16 *)&punkSite,
                                       v8,
                                       v9);
      if ( MainWindowViewPreferenceSite >= 0 )
      {
        IUnknown_SetSite((IUnknown *)ppv, punkSite);
        CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
        v13 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        MainWindowViewPreferenceSite = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v13);
        if ( MainWindowViewPreferenceSite >= 0 )
        {
          MainWindowViewPreferenceSite = (*(int (__thiscall **)(_DWORD, LPVOID, HSTRING, int, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, _DWORD, int *))(*(_DWORD *)ppv + 12))(
                                           *(_DWORD *)(*(_DWORD *)ppv + 12),
                                           ppv,
                                           string,
                                           v13,
                                           a2,
                                           a4,
                                           0,
                                           &v10);
          if ( MainWindowViewPreferenceSite >= 0 )
            MainWindowViewPreferenceSite = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo *, int))(*(_DWORD *)a5 + 24))(
                                             *(_DWORD *)(*(_DWORD *)a5 + 24),
                                             a5,
                                             v10);
        }
        IUnknown_SetSite((IUnknown *)ppv, 0);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return MainWindowViewPreferenceSite;
}
