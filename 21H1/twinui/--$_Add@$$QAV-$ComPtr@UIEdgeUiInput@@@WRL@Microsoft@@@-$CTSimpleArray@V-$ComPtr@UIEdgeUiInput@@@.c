/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAI@Z @ 0x101A3861
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A3FA0 (-Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationM.c)
 *     ?InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233790 (-InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJABUPICKER_RESULTS@@@Z @ 0x1032C3A4 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJABUPICKER_RESULTS@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103DBB7B (-InitializeWithAppIdFilter@CExtensionList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiInput> &&>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  _DWORD *v6; // ecx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = (_DWORD *)(*this + 4 * this[1] - 4);
    if ( *this + 4 * this[1] != 4 )
    {
      *v6 = 0;
      if ( v6 != a2 )
      {
        *v6 = *a2;
        *a2 = 0;
      }
    }
  }
  return v4;
}
