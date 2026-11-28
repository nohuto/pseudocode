/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181
 * Callers:
 *     _lambda_71bd5d3302ef031a8aa61eecda552bad_::operator() @ 0x10138A70 (_lambda_71bd5d3302ef031a8aa61eecda552bad_--operator().c)
 *     _lambda_6b07abdfc596c3c2464b216300f2affb_::operator() @ 0x1014C90F (_lambda_6b07abdfc596c3c2464b216300f2affb_--operator().c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8900 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V-$ComPt.c)
 *     ?GetScreenShotToken@ClickNote@@UAGJPAPAG@Z @ 0x103509C0 (-GetScreenShotToken@ClickNote@@UAGJPAPAG@Z.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?LaunchStore@StorePopup@@YGJPBG@Z @ 0x103A9F9D (-LaunchStore@StorePopup@@YGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate_ @ 0x101A810A (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_101A810A.c)
 */

signed int __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
        _DWORD **a1,
        DWORD a2,
        int a3)
{
  signed int v5; // esi
  unsigned int v6; // ecx
  int v7; // eax
  bool v8; // sf
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  unsigned int v11; // [esp+4h] [ebp-28h]
  HANDLE pHandles[2]; // [esp+Ch] [ebp-20h] BYREF
  _DWORD **v13; // [esp+14h] [ebp-18h] BYREF
  DWORD dwindex; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-Ch] BYREF
  int v17; // [esp+24h] [ebp-8h] BYREF
  char v18; // [esp+2Bh] [ebp-1h]

  v13 = a1;
  if ( a1 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*a1)[1])((*a1)[1], a1);
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate_(&v15);
  v16 = v5;
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*a1)[6])((*a1)[6], a1, v15);
    v16 = v5;
    if ( v5 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v15 + 32);
      pHandles[1] = 0;
      v18 = 0;
      if ( a2 == -1 )
      {
        if ( SHProcessMessagesUntilEventsEx(pHandles, v5, (HWND)1, (void **)0xFFFFFFFF, v6, 0, v10, v11) == -1 )
        {
          v16 = -2147467259;
          v17 = 0;
LABEL_24:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          v5 = v16;
          goto LABEL_25;
        }
        v5 = v16;
      }
      if ( v5 >= 0 && a2 != -1 )
      {
        v5 = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
        v16 = v5;
        if ( v5 >= 0 )
        {
          if ( dwindex )
          {
            v5 = -2147023673;
            v18 = 1;
            v16 = -2147023673;
          }
        }
      }
      v7 = 0;
      v17 = 0;
      if ( v18 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
               **a1,
               a1,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v17) < 0;
        v7 = v17;
        if ( !v8 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 36))(*(_DWORD *)(*(_DWORD *)v17 + 36), v17);
          v7 = v17;
        }
        v5 = v16;
      }
      if ( v5 < 0 || *(_DWORD *)(v15 + 28) == 1 )
        goto LABEL_24;
      if ( !v7 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
               **a1,
               a1,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v17) < 0 )
          goto LABEL_24;
        v7 = v17;
      }
      (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 32))(*(_DWORD *)(*(_DWORD *)v7 + 32), v7, &v16);
      goto LABEL_24;
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v5;
}
