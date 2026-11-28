/*
 * XREFs of ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378
 * Callers:
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB090 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiv.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ @ 0x101DB800 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QAE@AAY0BP@$$CBG@Z @ 0x101BDA45 (--$-0$0BP@@StringReference@Internal@Windows@@QAE@AAY0BP@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 *     ??$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUILauncherOptions@System@1@@Z @ 0x101D676D (--$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPA.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6845 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 */

int __stdcall BroadcastDVRComponent::LaunchGameOverlayWithUri(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // edi
  int ActivationFactory; // esi
  int v9; // edx
  HSTRING v10; // esi
  HSTRING v11; // esi
  int v12; // esi
  int v13; // edi
  int v14; // ecx
  _DWORD **v15; // edi
  unsigned int v17; // [esp+0h] [ebp-84h]
  const char *v18; // [esp+4h] [ebp-80h]
  int v19; // [esp+8h] [ebp-7Ch]
  int v20; // [esp+10h] [ebp-74h] BYREF
  int v21; // [esp+14h] [ebp-70h] BYREF
  int v22; // [esp+18h] [ebp-6Ch] BYREF
  int v23; // [esp+1Ch] [ebp-68h] BYREF
  _DWORD **v24; // [esp+20h] [ebp-64h] BYREF
  char v25; // [esp+27h] [ebp-5Dh] BYREF
  HSTRING v26; // [esp+28h] [ebp-5Ch] BYREF
  HSTRING v27; // [esp+40h] [ebp-44h] BYREF
  HSTRING string; // [esp+58h] [ebp-2Ch] BYREF
  int v29; // [esp+80h] [ebp-4h]
  int retaddr; // [esp+88h] [ebp+4h]

  v29 = 5;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v20 = 0;
  v24 = 0;
  v7 = a1;
  v25 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v7 + 24))(
                        *(_DWORD *)(*(_DWORD *)v7 + 24),
                        v7,
                        a2,
                        &v21);
  if ( ActivationFactory < 0 )
  {
    v9 = 3846;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)ActivationFactory,
      v17,
      v18,
      v19);
    goto LABEL_22;
  }
  v10 = *Windows::Internal::StringReference::StringReference(&v27, L"Windows.System.Launcher");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  ActivationFactory = RoGetActivationFactory(v10, &_GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v22);
  if ( ActivationFactory < 0 )
  {
    v9 = 3848;
    goto LABEL_21;
  }
  v11 = *Windows::Internal::StringReference::StringReference(&v26, L"Windows.System.LauncherOptions");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  ActivationFactory = Windows::Foundation::ActivateInstance<Windows::System::ILauncherOptions>(&v23, (int)v11, 0);
  if ( ActivationFactory < 0 )
  {
    v9 = 3850;
    goto LABEL_21;
  }
  ActivationFactory = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
                        &v23,
                        &v20);
  if ( ActivationFactory < 0 )
  {
    v9 = 3851;
    goto LABEL_21;
  }
  v12 = v20;
  Windows::Internal::StringReference::_ConstructorHelper(&string, c_wzGameBarPfn);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v12 + 28))(
                        *(_DWORD *)(*(_DWORD *)v12 + 28),
                        v12,
                        string);
  if ( ActivationFactory < 0 )
  {
    v9 = 3852;
    goto LABEL_21;
  }
  v13 = v22;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD ***))(*(_DWORD *)v13 + 36))(
                        *(_DWORD *)(*(_DWORD *)v13 + 36),
                        v13,
                        v21,
                        v23,
                        &v24);
  if ( ActivationFactory < 0 )
  {
    v9 = 3854;
    goto LABEL_21;
  }
  v15 = v24;
  ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                        v24,
                        0xFFFFFFFF,
                        v14);
  if ( ActivationFactory < 0
    || (ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, char *))(*v15)[8])((*v15)[8], v15, &v25),
        ActivationFactory < 0) )
  {
    v9 = 3856;
    goto LABEL_21;
  }
  ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, char *))(*v24)[8])((*v24)[8], v24, &v25);
  if ( ActivationFactory < 0 )
  {
    v9 = 3858;
    goto LABEL_21;
  }
  if ( !v25 )
  {
    ActivationFactory = -2147467259;
    v9 = 3860;
    goto LABEL_21;
  }
  ActivationFactory = 0;
LABEL_22:
  LOBYTE(v29) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  LOBYTE(v29) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  LOBYTE(v29) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  LOBYTE(v29) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  LOBYTE(v29) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v29 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  return ActivationFactory;
}
