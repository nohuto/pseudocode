/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJABUPICKER_RESULTS@@@Z @ 0x1032C3A4
 * Callers:
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QAEJABUPICKER_RESULTS@@@Z @ 0x1032C33E (-Initialize@CUpdateFilesAsyncVectorViewResult@@QAEJABUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAI@Z @ 0x101A3861 (--$_Add@$$QAV-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CPickerResultWithMarshaledCallbacks::MarshalCallbacks@<eax>(
        CPickerResultWithMarshaledCallbacks *this@<ecx>,
        unsigned int *a2@<esi>,
        const struct PICKER_RESULTS *a3)
{
  int v3; // ecx
  int v4; // esi
  unsigned int i; // edi
  int v6; // eax
  int v8; // [esp+0h] [ebp-30h]
  _DWORD *v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+1Ch] [ebp-14h] BYREF
  int v12[3]; // [esp+20h] [ebp-10h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v9 = (_DWORD *)((char *)this + 8);
  v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (unsigned int)this + 8,
         (unsigned int *)a3,
         a2,
         *((_DWORD *)a3 + 1),
         v8);
  for ( i = 0; v4 >= 0 && i < *((_DWORD *)a3 + 1); ++i )
  {
    v12[0] = 0;
    v13 = 0;
    v6 = *(_DWORD *)(*((_DWORD *)a3 + 2) + 4 * i);
    if ( v6 )
    {
      v11 = 1;
      v10 = v6;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             v12,
             (int)&_GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             &v10,
             &v11);
    }
    if ( v4 >= 0 )
      v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiInput> &&>(
             v9,
             v12,
             v3);
    v13 = -1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12);
  }
  return v4;
}
