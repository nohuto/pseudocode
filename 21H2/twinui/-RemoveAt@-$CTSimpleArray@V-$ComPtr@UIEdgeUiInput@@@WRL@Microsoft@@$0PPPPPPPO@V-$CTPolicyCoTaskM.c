/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18000FE00
 * Callers:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000FD80 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1801F4E50 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1 + 8 * a2);
  v4 = a1[1];
  if ( a2 != v4 - 1 )
  {
    memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v4 - a2) - 8);
    v4 = a1[1];
  }
  a1[1] = v4 - 1;
  return 0LL;
}
