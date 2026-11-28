/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x180322F64
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x1803226C1 (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x1803226D4 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0 @ 0x180326B84 (_COperationStatusService--OnClosingTile_--_1_--dtor$0.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x18032BD4E (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0 @ 0x18032C22B (_COperationStatusService--_AlertTileTimeRemainingCalculation_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x18032C5B9 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0 @ 0x18032D1C0 (_COperationStatusService--_CompleteRemoveStatusTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0 @ 0x18032F3BF (_COperationStatusService--_EnsureConsistentDisplayMode_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0 @ 0x18032F7FB (_COperationStatusService--_EnsureTilesAreShown_--_1_--dtor$0.c)
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0 @ 0x180332B78 (_COperationStatusService--_IsOkToCloseMainWindow_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0 @ 0x180333368 (_COperationStatusService--_OnAnimationTerminatedFocusReceived_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x1803334B1 (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0 @ 0x180334110 (_COperationStatusService--_OnSuspend_--_1_--dtor$0.c)
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x180339E3D (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18032AB20 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>()
{
  return CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll();
}
