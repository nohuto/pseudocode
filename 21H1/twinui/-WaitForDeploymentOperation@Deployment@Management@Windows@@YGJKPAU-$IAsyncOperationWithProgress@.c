/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PAU?$IAsyncOperationProgressHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAU?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAPAUIDeploymentResult@123@@Z @ 0x101E4A20
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x10350666 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@V_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@$0?0PAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationWithProgressCompletedHandler_impl@U?$AggregateType@PAVDeploymentResult@Deployment@Management@Windows@@PAUIDeploymentResult@234@@Internal@Foundation@Windows@@UDeploymentProgress@Deployment@Management@4@@Foundation@Windows@@AGJPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@V_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@V_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@$0?0PAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationWithProgressCompletedHandler_impl@U?$AggregateType@PAVDeploymentResult@Deployment@Management@Windows@@PAUIDeploymentResult@234@@Internal@Foundation@Windows@@UDeploymentProgress@Deployment@Management@4@@Foundation@Windows@@AGJPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@@Z @ 0x101E1C3D (--$Make@U-$DelegateInvokeHelper@U-$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResu.c)
 *     ??4?$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x101E24D0 (--4-$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 */

signed int __fastcall Windows::Management::Deployment::WaitForDeploymentOperation(
        int a1,
        _DWORD **a2,
        int a3,
        int a4,
        int a5)
{
  int *v6; // ebx
  HANDLE Event; // eax
  signed int v8; // eax
  signed int v9; // edi
  int *v10; // eax
  _DWORD *v11; // ecx
  int v12; // eax
  DWORD v13; // eax
  signed int LastError; // eax
  int v15; // eax
  int v17; // [esp-4h] [ebp-44h]
  _DWORD *v18; // [esp-4h] [ebp-44h]
  _DWORD v19[2]; // [esp+10h] [ebp-30h] BYREF
  _DWORD **v20; // [esp+18h] [ebp-28h]
  HANDLE hHandle; // [esp+1Ch] [ebp-24h]
  int v22; // [esp+20h] [ebp-20h] BYREF
  int *v23; // [esp+24h] [ebp-1Ch] BYREF
  int v24; // [esp+28h] [ebp-18h] BYREF
  _DWORD *v25; // [esp+2Ch] [ebp-14h] BYREF
  int v26[3]; // [esp+30h] [ebp-10h] BYREF
  int v27; // [esp+3Ch] [ebp-4h]

  v20 = a2;
  v6 = 0;
  v23 = 0;
  v27 = 1;
  v26[0] = 0;
  v24 = 0;
  Event = CreateEventExW(0, 0, 0, 0x1F0003u);
  hHandle = Event;
  if ( Event )
  {
    v19[0] = Event;
    v19[1] = 0;
    v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::IDeploymentResult *>,Windows::Management::Deployment::DeploymentProgress>::*)(Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_,-1,Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *,enum ABI::Windows::Foundation::AsyncStatus>,_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_>(
            &v22,
            v19);
    v11 = (_DWORD *)*v10;
    *v10 = 0;
    v25 = v11;
    if ( v22 )
    {
      v17 = v22;
      v22 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v17);
    }
    LOBYTE(v27) = 2;
    Microsoft::WRL::ComPtr<CMouseGestureProvider>::operator=((int *)&v23, (char *)&v25);
    LOBYTE(v27) = 1;
    if ( v25 )
    {
      v12 = *v25;
      v18 = v25;
      v25 = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD *))(v12 + 8))(*(_DWORD *)(v12 + 8), v18);
    }
    v6 = v23;
    if ( v23 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v26);
      v9 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_00000036_0000_0000_c000_000000000046,
             v26);
      if ( v9 >= 0 )
      {
        v9 = ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v20)[8])((*v20)[8], v20, v6);
        if ( v9 >= 0 )
        {
          v13 = WaitForSingleObject(hHandle, 0xFFFFFFFF);
          if ( v13 == 258 )
          {
            v9 = -2147023436;
          }
          else if ( v13 )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError > 0 )
              v9 = (unsigned __int16)LastError | 0x80070000;
          }
          else
          {
            v9 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v26[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v26[0] + 28),
                   v26[0],
                   &v24);
            if ( v9 >= 0 )
            {
              if ( v24 == 2 )
              {
                v9 = -2147009288;
              }
              else if ( v24 == 3 )
              {
                v22 = 0;
                v9 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v26[0] + 32))(
                       *(_DWORD *)(*(_DWORD *)v26[0] + 32),
                       v26[0],
                       &v22);
                if ( v9 >= 0 )
                  v9 = v22;
              }
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26[0] + 40))(
                *(_DWORD *)(*(_DWORD *)v26[0] + 40),
                v26[0]);
            }
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    CloseHandle(hHandle);
  }
  else
  {
    v8 = GetLastError();
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
  }
  LOBYTE(v27) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v26);
  v27 = -1;
  if ( v6 )
  {
    v15 = *v6;
    v23 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v15 + 8))(*(_DWORD *)(v15 + 8), v6);
  }
  return v9;
}
