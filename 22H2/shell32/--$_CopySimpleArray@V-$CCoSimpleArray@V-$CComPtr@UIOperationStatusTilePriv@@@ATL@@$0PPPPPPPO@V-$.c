/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x180321E94
 * Callers:
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x180326AD0 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18032B8F0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x18032C19C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18032C320 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x18032D108 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18032F330 (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x18032F76C (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180332A68 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180333294 (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18033337C (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x180334040 (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180339CF8 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // r15
  __int64 *v9; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)a2,
         v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = (__int64 *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)a2,
             v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (__int64 *)(*a2 + 8 * a2[1]++);
    if ( v9 )
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v9, v8);
    ++v5;
  }
  return (unsigned int)v6;
}
