/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAI@Z @ 0x101A3861 (--$_Add@$$QAV-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@.c)
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QBEJABVCEdgeUiInputFinder@@ABV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAII@Z @ 0x10232829 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 */

int __stdcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, int **a2)
{
  int v2; // esi
  int v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int **v8; // [esp+10h] [ebp-4h] BYREF

  v2 = -2147024809;
  v3 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  if ( v3 == 3 || v3 == 2 || (unsigned int)(v3 - 4) <= 3 )
  {
    v8 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
      (_DWORD *)this + 54,
      v4,
      &v8,
      &v7,
      v4);
    if ( a2 )
      ((void (__thiscall *)(int, int **))(*a2)[2])((*a2)[2], a2);
    v8 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiInput> &&>(
      (_DWORD *)this + 54,
      &v8,
      v5);
    if ( v8 )
      ((void (__thiscall *)(int, int **))(*v8)[2])((*v8)[2], v8);
    CEdgeUiManager::_LayoutEdgeUiInputs((int)this - 76, 5);
    return 0;
  }
  return v2;
}
