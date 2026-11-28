/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x10136C0A
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@UIAppInstallItem@23456@@@YGJPAU?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101369B5 (--$BlockOnCompletionAndGetResults@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem____Windows::Foundation::IAsyncOperation_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem____Windows::Foundation::IAsyncOperation_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem______::_2_::FTMEventDelegate_ @ 0x10136AE6 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_10136AE6.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  char v4; // bl
  void *v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD **, GUID *, int *); // esi
  int *v7; // eax
  int v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD **, GUID *, int *); // esi
  int *v10; // eax
  HANDLE pHandles[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD **v13; // [esp+18h] [ebp-20h] BYREF
  DWORD dwindex; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+20h] [ebp-18h] BYREF
  HRESULT v16; // [esp+24h] [ebp-14h] BYREF
  int v17[3]; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v13 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v18 = 1;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem____Windows::Foundation::IAsyncOperation_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem____Windows::Foundation::IAsyncOperation_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem______::_2_::FTMEventDelegate_(&v15);
  v16 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*this)[6])((*this)[6], this, v15);
    v16 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = *(void **)(v15 + 32);
      pHandles[1] = 0;
      pHandles[0] = v5;
      v16 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      if ( v16 >= 0 && dwindex )
      {
        v16 = -2147023673;
        v4 = 1;
      }
      v17[0] = 0;
      LOBYTE(v18) = 2;
      if ( v4 )
      {
        v6 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this;
        v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v17);
        if ( v6(v6, this, &_GUID_00000036_0000_0000_c000_000000000046, v7) >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17[0] + 36))(*(_DWORD *)(*(_DWORD *)v17[0] + 36), v17[0]);
      }
      if ( v16 < 0 || *(_DWORD *)(v15 + 28) == 1 )
        goto LABEL_17;
      v8 = v17[0];
      if ( !v17[0] )
      {
        v9 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this;
        v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v17);
        if ( v9(v9, this, &_GUID_00000036_0000_0000_c000_000000000046, v10) < 0 )
        {
LABEL_17:
          LOBYTE(v18) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
          v3 = v16;
          goto LABEL_18;
        }
        v8 = v17[0];
      }
      (*(void (__thiscall **)(_DWORD, int, HRESULT *))(*(_DWORD *)v8 + 32))(*(_DWORD *)(*(_DWORD *)v8 + 32), v8, &v16);
      goto LABEL_17;
    }
  }
LABEL_18:
  LOBYTE(v18) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v3;
}
