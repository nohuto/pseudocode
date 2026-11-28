/*
 * XREFs of ?_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ @ 0x102346A8
 * Callers:
 *     ?TabletModeChanged@CEdgeUiManager@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10233E90 (-TabletModeChanged@CEdgeUiManager@@UAGJW4_TABLETMODESTATE@@@Z.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10234180 (-UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x10233DBB (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

void __thiscall CEdgeUiManager::_DismissAllInputObservers(CEdgeUiManager *this)
{
  int **v2; // esi
  int v3; // ebx
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 74) )
  {
    v2 = (int **)((char *)this + 292);
    do
    {
      v4 = **v2;
      v3 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
      CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
        v2,
        v3,
        0);
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 36))(*(_DWORD *)(*(_DWORD *)v3 + 36), v3, 1);
      if ( v3 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
      v2 = (int **)((char *)this + 292);
    }
    while ( *((_DWORD *)this + 74) );
  }
}
