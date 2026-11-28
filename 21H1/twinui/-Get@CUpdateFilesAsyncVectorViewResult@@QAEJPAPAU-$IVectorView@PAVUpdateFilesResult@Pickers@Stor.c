/*
 * XREFs of ?Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB70
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@Z @ 0x1032C030 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@Picker.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ??$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QAPAUIObjectArray@@$$QAPAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x10329487 (--$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFileD.c)
 *     ??4?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x1032A6F9 (--4-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJPAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1032CF06 (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJPAV-$CCoSimpleArray@V-$ComPtr@UIStr.c)
 */

int __thiscall CUpdateFilesAsyncVectorViewResult::Get(int this, _DWORD *a2)
{
  int *v3; // ebx
  int v4; // esi
  int *v5; // eax
  int v6; // esi
  void *v8[4]; // [esp+10h] [ebp-2Ch] BYREF
  int v9; // [esp+20h] [ebp-1Ch] BYREF
  void *v10; // [esp+24h] [ebp-18h] BYREF
  void **v11; // [esp+28h] [ebp-14h] BYREF
  void *v12[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  v3 = (int *)(this + 28);
  *a2 = 0;
  if ( *(_DWORD *)(this + 28) )
    return (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))(*v3 + 8))(
             **(_DWORD **)(*v3 + 8),
             *v3 + 8,
             &_GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
             a2);
  v12[0] = 0;
  v13 = 0;
  if ( *(_DWORD *)(this + 24) )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
    v4 = CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface::CMarshalStream **)(this + 24),
           &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           v12,
           0);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    memset(v8, 0, sizeof(v8));
    LOBYTE(v13) = 1;
    v4 = CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks(v8);
    if ( v4 >= 0 )
    {
      v11 = v8;
      v10 = v12[0];
      v5 = Microsoft::WRL::Details::Make<CUpdateFilesResultArray,IObjectArray *,CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>> *>(
             &v9,
             &v10,
             &v11);
      LOBYTE(v13) = 2;
      Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::operator=(v3, v5);
      LOBYTE(v13) = 1;
      Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v9);
      v6 = *v3;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(this + 24));
      v4 = v6 != 0 ? 0 : -2147024882;
    }
    LOBYTE(v13) = 3;
    CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v8);
    LOBYTE(v13) = 0;
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
  if ( v4 >= 0 )
    return (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))(*v3 + 8))(
             **(_DWORD **)(*v3 + 8),
             *v3 + 8,
             &_GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
             a2);
  return v4;
}
