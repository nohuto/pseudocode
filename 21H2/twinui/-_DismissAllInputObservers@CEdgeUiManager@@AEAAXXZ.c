/*
 * XREFs of ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1801F4E50
 * Callers:
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801F4650 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801F4A30 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18000FE00 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiManager::_DismissAllInputObservers(CEdgeUiManager *this)
{
  __int64 **v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 62) )
  {
    v2 = (__int64 **)((char *)this + 488);
    do
    {
      v4 = **v2;
      v3 = v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v4);
      CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
        v2,
        0LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    }
    while ( *((_QWORD *)this + 62) );
  }
}
