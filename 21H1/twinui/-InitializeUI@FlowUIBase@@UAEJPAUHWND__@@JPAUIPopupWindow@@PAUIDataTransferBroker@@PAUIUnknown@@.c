/*
 * XREFs of ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020
 * Callers:
 *     ?InitializeUI@DevicesUI@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10402530 (-InitializeUI@DevicesUI@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@.c)
 *     ?InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10405550 (-InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?4UIPopupWindow@@@?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z @ 0x100E38E1 (--$-4UIPopupWindow@@@-$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6842379222bc61b6ae3c7f417c0015a9___ @ 0x1037706E (Windows--Internal--ComTaskPool--QueueTask__lambda_6842379222bc61b6ae3c7f417c0015a9___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_47a9ea74c9ad548121952aca2627888f___ @ 0x1037713F (DirectUI--SimpleTimer--SetHandler__lambda_47a9ea74c9ad548121952aca2627888f___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___ @ 0x1037718C (CCrashDetector--StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QAEJPBG0PAVValue@DirectUI@@PAPAUIDuiBehavior@@@Z @ 0x10377C92 (-CreateBehavior@BehaviorEngineHelper@@QAEJPBG0PAVValue@DirectUI@@PAPAUIDuiBehavior@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IAEJXZ @ 0x10379AC7 (-_InitializeRunningShares@FlowUIBase@@IAEJXZ.c)
 */

HRESULT __thiscall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hwnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _DWORD *v7; // esi
  HWND Ancestor; // eax
  int v9; // eax
  HWND v10; // esi
  HANDLE EventW; // eax
  void *v12; // ecx
  HANDLE v13; // edi
  void *v14; // ecx
  HRESULT Instance; // edi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // eax
  int v19; // eax
  const unsigned __int16 *v21; // [esp+18h] [ebp-54h]
  const unsigned __int16 *v22; // [esp+1Ch] [ebp-50h]
  struct DirectUI::Value *v23; // [esp+20h] [ebp-4Ch]
  int v24; // [esp+24h] [ebp-48h]
  int v25; // [esp+34h] [ebp-38h] BYREF
  HWND v26; // [esp+38h] [ebp-34h] BYREF
  HANDLE v27; // [esp+3Ch] [ebp-30h]
  struct IUnknown *v28; // [esp+40h] [ebp-2Ch]
  int v29; // [esp+44h] [ebp-28h] BYREF
  int v30; // [esp+48h] [ebp-24h] BYREF
  FlowUIBase *v31; // [esp+4Ch] [ebp-20h] BYREF
  struct IPopupWindow *v32; // [esp+50h] [ebp-1Ch] BYREF
  HWND hWnd; // [esp+54h] [ebp-18h] BYREF
  _BYTE v34[16]; // [esp+58h] [ebp-14h] BYREF

  v32 = a4;
  v7 = (_DWORD *)((char *)this + 140);
  v28 = a6;
  hWnd = hwnd;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 35, (int)a5);
  if ( *v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v7 + 80))(
      *(_DWORD *)(*(_DWORD *)*v7 + 80),
      *v7,
      (char *)this + 236);
  *((_DWORD *)this + 38) = hwnd;
  Ancestor = GetAncestor(hwnd, 2u);
  *((_DWORD *)this + 39) = Ancestor;
  if ( !Ancestor )
    *((_DWORD *)this + 39) = *((_DWORD *)this + 38);
  v24 = (int)v32;
  *((_DWORD *)this + 40) = a3;
  Microsoft::WRL::ComPtr<IPopupBase>::operator=<IPopupWindow>((int *)this + 37, v24);
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  v30 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  if ( (**(int (__thiscall ***)(_DWORD, struct IPopupWindow *, GUID *, int *))v32)(
         **(_DWORD **)v32,
         v32,
         &_GUID_00000114_0000_0000_c000_000000000046,
         &v30) < 0 )
  {
    v10 = hWnd;
  }
  else
  {
    v9 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v30 + 12))(*(_DWORD *)(*(_DWORD *)v30 + 12), v30, &v25);
    v10 = hWnd;
    if ( v9 >= 0 )
    {
      v29 = v25;
      CCrashDetector::StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___(
        (FlowUIBase *)((char *)this + 248),
        hWnd,
        &v29);
    }
  }
  EventW = CreateEventW(0, 1, 0, 0);
  v12 = (void *)*((_DWORD *)this + 51);
  v13 = EventW;
  *((_DWORD *)this + 51) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v12) )
    CloseHandle(v14);
  *((_DWORD *)this + 51) = v13;
  v26 = v10;
  v27 = v13;
  Windows::Internal::ComTaskPool::QueueTask__lambda_6842379222bc61b6ae3c7f417c0015a9___((int)v14, 3, (int)v14, &v26);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 48);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0,
               1u,
               &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 48);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 48) + 24))(
                 *(_DWORD *)(**((_DWORD **)this + 48) + 24),
                 *((_DWORD *)this + 48),
                 1,
                 -2);
    if ( Instance >= 0 )
    {
      v16 = StrToID(L"eProgressLauncher");
      *((_DWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v17);
      hWnd = 0;
      v29 = 0;
      *((_DWORD *)this + 58) = Descendent;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hWnd);
      if ( BehaviorEngineHelper::CreateBehavior((void **)&v29, v21, v22, v23, (struct IDuiBehavior **)&hWnd) >= 0 )
        (*(void (__thiscall **)(FlowUIBase *, HWND))(*(_DWORD *)this + 88))(this, hWnd);
      v31 = this;
      if ( DirectUI::SimpleTimer::SetHandler__lambda_47a9ea74c9ad548121952aca2627888f___((void **)this + 52, &v31) >= 0 )
      {
        v31 = *(FlowUIBase **)(*(_DWORD *)this + 204);
        *((float *)this + 54) = ((double (__thiscall *)(FlowUIBase *))v31)(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 208), *((float *)this + 54));
      }
      v32 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IPopupWindow **))v28->QueryInterface)(
             v28->QueryInterface,
             v28,
             &_GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v32) >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, FlowUIBase **, _BYTE *))(*(_DWORD *)v32 + 16))(
                     *(_DWORD *)(*(_DWORD *)v32 + 16),
                     v32,
                     &v31,
                     v34);
        if ( Instance >= 0 )
        {
          if ( v31 == (FlowUIBase *)1 )
          {
            (*(void (__thiscall **)(FlowUIBase *, int, _BYTE *))(*(_DWORD *)this + 192))(this, 1, v34);
          }
          else
          {
            v27 = (HANDLE)*((_DWORD *)this + 35);
            if ( v27 )
            {
              CoTaskMemFree(*((LPVOID *)this + 41));
              Instance = (*(int (__thiscall **)(_DWORD, HANDLE, char *, char *))(*(_DWORD *)v27 + 12))(
                           *(_DWORD *)(*(_DWORD *)v27 + 12),
                           v27,
                           (char *)this + 196,
                           (char *)this + 164);
            }
            if ( Instance >= 0 )
            {
              v19 = (*(int (__thiscall **)(FlowUIBase *, struct IUnknown *))(*(_DWORD *)this + 200))(this, v28);
              Instance = v19;
              if ( *((_DWORD *)this + 45) )
              {
                if ( v19 >= 0 )
                  FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v29);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hWnd);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  return Instance;
}
