/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QAE@$$QAV_lambda_4bb396c0cb0ec707961dc125d98283e3_@@PAUIPickerInitializationInfo@@@Z @ 0x10328B54 (--$-0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0e.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1032935D (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@V-$CA.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@UINilDelegate@Internal@3@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@VCUpdateFilesAsyncVectorViewResult@@@01@@Z @ 0x1032971A (--$MakeAsyncHelper@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Wind.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z @ 0x1032D288 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z.c)
 */

int __stdcall CCachedFileUpdateManager::UpdateFilesAsync(
        int a1,
        int a2,
        char a3,
        int a4,
        struct IInspectable *a5,
        _DWORD *a6)
{
  int UpdateItemArray; // esi
  BOOL v7; // ecx
  int *v8; // esi
  int v9; // eax
  char *v10; // eax
  int *v11; // ecx
  char *v12; // eax
  _DWORD v14[3]; // [esp+10h] [ebp-28h] BYREF
  int v15; // [esp+1Ch] [ebp-1Ch] BYREF
  int v16[2]; // [esp+20h] [ebp-18h] BYREF
  int v17[3]; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  *a6 = 0;
  *(_DWORD *)(a1 - 92) = a2 != 0;
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray((CCachedFileUpdateManager *)(a1 - 196), a5);
  if ( UpdateItemArray >= 0 )
  {
    v7 = a4 && a3;
    *(_DWORD *)(a1 - 96) = v7;
    Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(v17);
    v18 = 0;
    v8 = (int *)v17[0];
    if ( v17[0] )
    {
      CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 52), 0, 0);
      v9 = *v8;
      v16[0] = (int)v8;
      v15 = a4;
      (*(void (__thiscall **)(_DWORD, int *))(v9 + 4))(*(_DWORD *)(v9 + 4), v8);
      LOBYTE(v18) = 1;
      v14[0] = 1;
      v14[1] = 128;
      v14[2] = 0;
      v10 = (char *)operator new(0x18u);
      v11 = std::nothrow;
      v16[1] = (int)v10;
      LOBYTE(v18) = 2;
      if ( v10 )
        v12 = Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
                v10,
                &v15,
                a1 != 196 ? a1 - 196 + 16 : 0);
      else
        v12 = 0;
      LOBYTE(v18) = 1;
      UpdateItemArray = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                          a6,
                          (int)v14,
                          (int)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows"
                                ".Storage.Pickers.UpdateFilesResult>>",
                          (int)v11,
                          (void (__thiscall ***)(_DWORD, int))v12);
      LOBYTE(v18) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      LOBYTE(v18) = 0;
    }
    else
    {
      UpdateItemArray = -2147024882;
    }
    v18 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
  }
  return UpdateItemArray;
}
