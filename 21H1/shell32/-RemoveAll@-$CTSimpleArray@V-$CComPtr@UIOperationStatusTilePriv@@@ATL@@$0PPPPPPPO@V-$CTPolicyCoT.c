/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC
 * Callers:
 *     ??1FileSystemInterruptSource@@EAE@XZ @ 0x69946807 (--1FileSystemInterruptSource@@EAE@XZ.c)
 *     ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAE@XZ @ 0x69B1B72F (--1-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 *     ?OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z @ 0x69B1E5A0 (-OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ @ 0x69B22FA6 (-_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ @ 0x69B247F9 (-_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AAEXXZ @ 0x69B24ACA (-_EnsureTilesAreShown@COperationStatusService@@AAEXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B2707B (-_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2768B (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@.c)
 *     ?_OnCancelAll@COperationStatusService@@AAEXXZ @ 0x69B27729 (-_OnCancelAll@COperationStatusService@@AAEXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AAEXXZ @ 0x69B28121 (-_OnSuspend@COperationStatusService@@AAEXXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ @ 0x69CA97D1 (-_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 */

void __thiscall CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
