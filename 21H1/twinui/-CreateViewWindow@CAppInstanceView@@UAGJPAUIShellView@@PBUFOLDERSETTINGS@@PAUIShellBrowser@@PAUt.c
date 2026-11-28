/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AAEJPAUIShellBrowser@@PAUtagRECT@@@Z @ 0x10309D3D (-CreateAppViewWindow@CAppInstanceView@@AAEJPAUIShellBrowser@@PAUtagRECT@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30 (-ResizeOwnedWindows@CAppInstanceView@@UAGJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 *     ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310B5C (-_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z.c)
 */

int __stdcall CAppInstanceView::CreateViewWindow(
        IUnknown **this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int AppID; // esi
  int v7; // ecx
  struct IShellFolder *v9; // [esp+0h] [ebp-54h]
  unsigned __int16 **v10; // [esp+4h] [ebp-50h]
  int v11; // [esp+18h] [ebp-3Ch] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-38h] BYREF
  void *v13; // [esp+20h] [ebp-34h] BYREF
  LPVOID pv; // [esp+24h] [ebp-30h]
  CHostExperienceManager *v15; // [esp+28h] [ebp-2Ch] BYREF
  const wchar_t *v16; // [esp+2Ch] [ebp-28h] BYREF
  char v17; // [esp+33h] [ebp-21h] BYREF
  struct tagRECT v18; // [esp+34h] [ebp-20h] BYREF
  int v19; // [esp+50h] [ebp-4h]

  ppvOut = 0;
  *a6 = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(*(this - 1), &IID_ICommDlgBrowser, &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, CAppInstanceView *))(*(_DWORD *)ppvOut + 44))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 44),
      ppvOut,
      this != (IUnknown **)20 ? (CAppInstanceView *)this : 0);
  v13 = 0;
  LOBYTE(v19) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  AppID = IUnknown_QueryService(*(this - 1), &IID_IPickerInternal, &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &v13);
  if ( AppID >= 0 )
  {
    AppID = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v13 + 16))(
              *(_DWORD *)(*(_DWORD *)v13 + 16),
              v13,
              &v11);
    if ( AppID >= 0 )
    {
      pv = 0;
      LOBYTE(v19) = 2;
      CoTaskMemFree(0);
      AppID = _GetAppID(v9, v10);
      if ( AppID >= 0 )
      {
        v16 = L"Windows.FileOpenPicker";
        v15 = 0;
        LOBYTE(v19) = 3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
        CAppInstanceView::InitializeContractEventArgs(this - 5, v11, &v16, &v15);
        memset(&v18, 0, sizeof(v18));
        AppID = CAppInstanceView::CreateAppViewWindow((HWND *)this - 5, a4, &v18);
        if ( AppID >= 0 )
        {
          AppID = CAppInstanceView::_EnsureApplicationActivated(this - 5, this[24], v16, pv, v7, &v18, v15, &v17);
          if ( AppID >= 0 )
          {
            if ( v17 )
            {
              v16 = 0;
              LOBYTE(v19) = 4;
              AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                        this + 38,
                        (int *)&v16);
              if ( AppID >= 0 )
              {
                AppID = (*(int (__thiscall **)(_DWORD, const wchar_t *, IUnknown *, struct tagRECT *))(*(_DWORD *)v16 + 16))(
                          *(_DWORD *)(*(_DWORD *)v16 + 16),
                          v16,
                          this[24],
                          &v18);
                if ( AppID >= 0 )
                  AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 12));
              }
              LOBYTE(v19) = 3;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
            }
            if ( AppID >= 0 )
            {
              AppID = IUnknown_SetSite(this[38], (IUnknown *)this - 5);
              if ( AppID >= 0 )
              {
                AppID = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, _DWORD))this[38]->__vftable[4].AddRef)(
                          this[38]->__vftable[4].AddRef,
                          this[38],
                          1,
                          0);
                if ( AppID >= 0 )
                  *a6 = (HWND)this[24];
              }
            }
          }
        }
        LOBYTE(v19) = 2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
      }
      LOBYTE(v19) = 1;
      CoTaskMemFree(pv);
    }
  }
  LOBYTE(v19) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return AppID;
}
