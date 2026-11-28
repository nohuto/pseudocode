/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x103B2B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@_N@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF289 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ??$?0UIUnknown@@@?$CSmuggledObject@VCStorageLibraryUI@@@@QAE@PAVCStorageLibraryUI@@PAUIUnknown@@@Z @ 0x103AE881 (--$-0UIUnknown@@@-$CSmuggledObject@VCStorageLibraryUI@@@@QAE@PAVCStorageLibraryUI@@PAUIUnknown@@.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___ @ 0x103AE8CA (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows--Inte.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QAE@ABV012@@Z @ 0x103AFAC5 (--0AsyncWindowOperation@Internal@Windows@@QAE@ABV012@@Z.c)
 */

int __stdcall CStorageLibraryUI::RequestRemoveFolderAsync(int a1, int a2, _DWORD *a3)
{
  int ValidatedStorageItem; // edi
  int v4; // edi
  int v5; // edi
  int v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // ecx
  int v10; // eax
  int v12[2]; // [esp+10h] [ebp-54h] BYREF
  _BYTE v13[8]; // [esp+18h] [ebp-4Ch] BYREF
  _DWORD *v14; // [esp+20h] [ebp-44h]
  int v15; // [esp+24h] [ebp-40h] BYREF
  _DWORD v16[2]; // [esp+28h] [ebp-3Ch] BYREF
  int v17; // [esp+30h] [ebp-34h]
  int v18; // [esp+34h] [ebp-30h] BYREF
  _DWORD v19[3]; // [esp+38h] [ebp-2Ch] BYREF
  int v20; // [esp+44h] [ebp-20h] BYREF
  int v21; // [esp+48h] [ebp-1Ch]
  _DWORD **v22; // [esp+4Ch] [ebp-18h] BYREF
  int v23; // [esp+50h] [ebp-14h] BYREF
  int v24[3]; // [esp+54h] [ebp-10h] BYREF
  int v25; // [esp+60h] [ebp-4h]

  v22 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0, &v22);
  if ( ValidatedStorageItem >= 0 )
  {
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    ValidatedStorageItem = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v22)(
                             **v22,
                             v22,
                             &_GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066,
                             &v23);
    if ( ValidatedStorageItem >= 0 )
    {
      v24[0] = 0;
      v4 = v23;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
      ValidatedStorageItem = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v4 + 12))(
                               *(_DWORD *)(*(_DWORD *)v4 + 12),
                               v4,
                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               v24);
      if ( ValidatedStorageItem >= 0 )
      {
        CSmuggledObject<CStorageLibraryUI>::CSmuggledObject<CStorageLibraryUI>(&v20, a1 - 8, a1);
        if ( v21 )
        {
          v16[1] = 3;
          v16[0] = 0;
          v17 = 0;
          v18 = 0;
          v25 = 0;
          v12[0] = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
          v25 = -1;
          v12[1] = v21;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v13,
            (const struct Windows::Internal::AsyncWindowOperation *)v16);
          v5 = v24[0];
          v6 = *(_DWORD *)(a1 + 24);
          v19[2] = 0;
          v19[0] = 1;
          v19[1] = 128;
          v7 = operator new(0x2Cu);
          if ( v7 )
            v8 = Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___(
                   v7,
                   v12,
                   v6,
                   v5);
          else
            v8 = 0;
          ValidatedStorageItem = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                   a3,
                                   (int)v19,
                                   (int)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
                                   1,
                                   (void (__thiscall ***)(_DWORD, int))v8);
          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v15);
          v9 = v14;
          if ( v14 )
          {
            v10 = *v14;
            v14 = 0;
            (*(void (__thiscall **)(_DWORD, _DWORD *))(v10 + 8))(*(_DWORD *)(v10 + 8), v9);
          }
          v25 = 1;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12);
          v25 = -1;
          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v18);
          if ( v17 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        }
        else
        {
          ValidatedStorageItem = -2147024882;
        }
        v25 = 2;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v20);
        v25 = -1;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  return ValidatedStorageItem;
}
