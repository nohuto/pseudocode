/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AAEJPAPAUIDCompositionDesktopDevice@@@Z @ 0x1030B4E9 (-GetGlobalDCompDevice@CAppInstanceView@@AAEJPAPAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AAEJPAPAUIDXGIDevice1@@@Z @ 0x1030B574 (-GetGlobalDXGIDevice@CAppInstanceView@@AAEJPAPAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AAEJPAUIHostedApplicationFrameWindow@@@Z @ 0x1030C998 (-HandlePostActivationTasksCFD@CAppInstanceView@@AAEJPAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AAEJPAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x10310EC5 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AAEJPAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ @ 0x103116D8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YGJPAPAUIComponentUIHostedActivationManager@@@Z @ 0x10313C66 (-ComponentUIHostedActivationManager_CreateInstance@@YGJPAPAUIComponentUIHostedActivationManager@.c)
 */

void *__thiscall CAppInstanceView::_EnsureApplicationActivated(
        int this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _BYTE *a8)
{
  void *TaskCompletionCategoryFlag; // eax
  void *Instance; // esi
  IUnknown **v12; // edi
  int v13; // edx
  void *GlobalDCompDevice; // eax
  int v15; // edx
  IUnknown *v16; // edi
  int (__thiscall *v17)(_DWORD, _DWORD, _DWORD, int, int, int, int); // ecx
  struct IComponentUIHostedActivationManager **v18; // [esp+0h] [ebp-28h]
  unsigned int v19; // [esp+0h] [ebp-28h]
  const char *v20; // [esp+4h] [ebp-24h]
  int v21; // [esp+8h] [ebp-20h]
  struct IHostedApplicationFrameWindow *v22; // [esp+10h] [ebp-18h] BYREF
  struct IDCompositionDesktopDevice *v23; // [esp+14h] [ebp-14h] BYREF
  struct IDXGIDevice1 *v24[3]; // [esp+18h] [ebp-10h] BYREF
  int v25; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *a8 = 0;
  if ( !*(_DWORD *)(this + 172) || *(_BYTE *)(this + 124) )
  {
    TaskCompletionCategoryFlag = (void *)CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                           (CAppInstanceView *)this,
                                           (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(this + 240));
    Instance = TaskCompletionCategoryFlag;
    if ( (int)TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1665,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        TaskCompletionCategoryFlag,
        (unsigned int)v18,
        v20,
        v21);
      return Instance;
    }
    v22 = 0;
    v25 = 0;
    v12 = (IUnknown **)(this + 152);
    IUnknown_SetSite(*(IUnknown **)(this + 152), (IUnknown *)this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 152));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 152));
    Instance = (void *)ComponentUIHostedActivationManager_CreateInstance(v18);
    if ( (int)Instance >= 0 )
    {
      Instance = (void *)IUnknown_SetSite(*v12, (IUnknown *)this);
      if ( (int)Instance >= 0 )
      {
        v23 = 0;
        LOBYTE(v25) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice((IUnknown **)this, &v23);
        Instance = GlobalDCompDevice;
        if ( (int)GlobalDCompDevice >= 0 )
        {
          v24[0] = 0;
          LOBYTE(v25) = 2;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v24);
          Instance = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)this, v24);
          if ( (int)Instance >= 0 )
          {
            v16 = *v12;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
            Instance = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct IDCompositionDesktopDevice *, int, int, _DWORD, struct IDXGIDevice1 *, struct IHostedApplicationFrameWindow **))v16->__vftable[1].QueryInterface)(
                                 v16->__vftable[1].QueryInterface,
                                 v16,
                                 v23,
                                 a2,
                                 2,
                                 *(_DWORD *)(this + 240),
                                 v24[0],
                                 &v22);
            if ( (int)Instance >= 0 )
            {
              v17 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(this + 152) + 16);
              Instance = (void *)v17(v17, *(_DWORD *)(this + 152), 0, a6, a4, a3, a7);
              if ( (int)Instance >= 0 )
              {
                Instance = (void *)IUnknown_SetSite(*(IUnknown **)(this + 152), 0);
                if ( (int)Instance >= 0 )
                {
                  Instance = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)this, v22);
                  if ( (int)Instance >= 0 )
                  {
                    LOBYTE(v25) = 1;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v24);
                    LOBYTE(v25) = 0;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
                    v25 = -1;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
                    return 0;
                  }
                  v15 = 1683;
                }
                else
                {
                  v15 = 1682;
                }
              }
              else
              {
                v15 = 1681;
              }
            }
            else
            {
              v15 = 1679;
            }
          }
          else
          {
            v15 = 1678;
          }
          wil::details::in1diag3::Return_Hr(
            v15,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            Instance,
            v19,
            v20,
            v21);
          LOBYTE(v25) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v24);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            1676,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            GlobalDCompDevice,
            v19,
            v20,
            v21);
        }
        LOBYTE(v25) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
        goto LABEL_26;
      }
      v13 = 1673;
    }
    else
    {
      v13 = 1672;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      Instance,
      v19,
      v20,
      v21);
LABEL_26:
    v25 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    return Instance;
  }
  CAppInstanceView::_OnHostedApplicationReactivated((CAppInstanceView *)this);
  *a8 = 1;
  return 0;
}
