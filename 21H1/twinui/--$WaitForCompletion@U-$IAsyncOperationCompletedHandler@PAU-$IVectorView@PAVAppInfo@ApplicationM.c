/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D7838
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PAPAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D69BF (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAVAppInfo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_________::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_________::_2_::FTMEventDelegate_ @ 0x101D6FAB (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_101D6FAB.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  char v4; // bl
  void *v5; // eax
  int v6; // eax
  HANDLE pHandles[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD **v9; // [esp+18h] [ebp-20h] BYREF
  DWORD dwindex; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+20h] [ebp-18h] BYREF
  HRESULT v12; // [esp+24h] [ebp-14h] BYREF
  int v13[3]; // [esp+28h] [ebp-10h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v9 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v14 = 1;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_________::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::ApplicationModel::AppInfo_________::_2_::FTMEventDelegate_(&v11);
  v12 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*this)[6])((*this)[6], this, v11);
    v12 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = *(void **)(v11 + 32);
      pHandles[1] = 0;
      pHandles[0] = v5;
      v12 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      if ( v12 >= 0 && dwindex )
      {
        v12 = -2147023673;
        v4 = 1;
      }
      v13[0] = 0;
      LOBYTE(v14) = 2;
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               v13) >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13[0] + 36))(*(_DWORD *)(*(_DWORD *)v13[0] + 36), v13[0]);
      }
      if ( v12 < 0 || *(_DWORD *)(v11 + 28) == 1 )
        goto LABEL_17;
      v6 = v13[0];
      if ( !v13[0] )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               v13) < 0 )
        {
LABEL_17:
          LOBYTE(v14) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
          v3 = v12;
          goto LABEL_18;
        }
        v6 = v13[0];
      }
      (*(void (__thiscall **)(_DWORD, int, HRESULT *))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, &v12);
      goto LABEL_17;
    }
  }
LABEL_18:
  LOBYTE(v14) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v14 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v3;
}
