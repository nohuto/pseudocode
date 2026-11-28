/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAUIDXGIDevice1@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x10314D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x101B554A (-HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030633D (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10314C1A (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YGJPAPAUIHostedApplicationFrameWindow@@@Z @ 0x10320581 (-ComponentUIHostedAppFrame_CreateInstance@@YGJPAPAUIHostedApplicationFrameWindow@@@Z.c)
 */

int __stdcall ComponentUIHostedActivationManager::Initialize(
        int a1,
        int a2,
        char *a3,
        int a4,
        void *a5,
        int a6,
        IUnknown **a7)
{
  int WorkerWindow; // eax
  int v8; // esi
  UINT v9; // eax
  IUnknown **v10; // edi
  void *Instance; // eax
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  void *inited; // eax
  IUnknown *v16; // ecx
  wil::details::in1diag3 *v18; // [esp-10h] [ebp-64h]
  unsigned int v19; // [esp-8h] [ebp-5Ch]
  HWND v20; // [esp+0h] [ebp-54h]
  unsigned int v21; // [esp+4h] [ebp-50h]
  unsigned int v22; // [esp+4h] [ebp-50h]
  unsigned int v23; // [esp+8h] [ebp-4Ch]
  tagRECT *p_Rect; // [esp+8h] [ebp-4Ch]
  HMENU v25; // [esp+Ch] [ebp-48h]
  char *v26; // [esp+Ch] [ebp-48h]
  struct IHostedApplicationFrameWindow **v27; // [esp+10h] [ebp-44h]
  const char *v28; // [esp+14h] [ebp-40h]
  int v29; // [esp+18h] [ebp-3Ch]
  unsigned int v30; // [esp+2Ch] [ebp-28h] BYREF
  wil::details::in1diag3 *v31; // [esp+30h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+34h] [ebp-20h] BYREF
  int v33; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  *a7 = 0;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 56), v20, v21, v23, v25);
  v8 = WorkerWindow;
  if ( WorkerWindow < 0 )
  {
    v26 = (char *)WorkerWindow;
    p_Rect = (tagRECT *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp";
    v22 = 69;
LABEL_3:
    wil::details::in1diag3::Return_Hr(v22, retaddr, (wil::details::in1diag3 *)p_Rect, v26, (unsigned int)v27, v28, v29);
    return v8;
  }
  v9 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)(a1 + 60), v9, 1u, 0);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(a1 + 140), a2);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(a1 + 144), a6);
  memset(&Rect, 0, sizeof(Rect));
  GetWindowRect((HWND)a3, &Rect);
  MapWindowPoints((HWND)a3, 0, (LPPOINT)&Rect, 2u);
  *(tagRECT *)(a1 + 64) = Rect;
  v10 = (IUnknown **)(a1 + 196);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 196));
  Instance = (void *)ComponentUIHostedAppFrame_CreateInstance(v27);
  v8 = (int)Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      88,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance,
      (unsigned int)v27,
      v28,
      v29);
    return v8;
  }
  v12 = (void *)IUnknown_SetSite(*v10, (IUnknown *)(a1 - 16));
  v8 = (int)v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      89,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v12,
      (unsigned int)v27,
      v28,
      v29);
    return v8;
  }
  v26 = a3;
  p_Rect = &Rect;
  v22 = (unsigned int)*v10;
  v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **)))(*v10)->__vftable[1].QueryInterface)((*v10)->__vftable[1].QueryInterface);
  if ( v8 < 0 )
    goto LABEL_3;
  v30 = 0;
  v33 = 0;
  v13 = (void *)Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v10, (int *)&v30);
  v8 = (int)v13;
  if ( (int)v13 >= 0 )
  {
    v19 = v30;
    v8 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v30 + 16))(*(_DWORD *)(*(_DWORD *)v30 + 16));
    if ( v8 >= 0 )
    {
      v31 = 0;
      LOBYTE(v33) = 1;
      v14 = (void *)Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
                      v10,
                      (int *)&v31);
      v8 = (int)v14;
      if ( (int)v14 >= 0 )
      {
        v18 = v31;
        inited = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v31 + 12))(*(_DWORD *)(*(_DWORD *)v31 + 12));
        v8 = (int)inited;
        if ( (int)inited >= 0
          && (inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual((ComponentUIHostedActivationManager *)(a1 - 16)),
              v8 = (int)inited,
              (int)inited >= 0) )
        {
          v16 = *v10;
          if ( *v10 )
          {
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v16->AddRef)(v16->AddRef, *v10);
            v16 = *v10;
          }
          v8 = 0;
          *a7 = v16;
        }
        else
        {
          wil::details::in1diag3::Return_Hr((int)inited, retaddr, v18, a5, v19, a3, (int)&Rect);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          96,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v14,
          v19,
          a3,
          (int)&Rect);
      }
      LOBYTE(v33) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        v19,
        retaddr,
        (wil::details::in1diag3 *)a3,
        &Rect,
        v22,
        (const char *)&Rect,
        (int)a3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v13,
      v22,
      (const char *)&Rect,
      (int)a3);
  }
  v33 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
  return v8;
}
