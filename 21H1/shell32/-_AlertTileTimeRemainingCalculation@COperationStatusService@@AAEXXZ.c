/*
 * XREFs of ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305
 * Callers:
 *     ?NotifyTileCancelled@COperationStatusService@@UAEXXZ @ 0x69B1E2D0 (-NotifyTileCancelled@COperationStatusService@@UAEXXZ.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B281B9 (-_OnTileInterruptCompleted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B28279 (-_OnTileInterrupted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 */

void __usercall COperationStatusService::_AlertTileTimeRemainingCalculation(
        COperationStatusService *this@<ecx>,
        unsigned int a2@<esi>)
{
  unsigned int v2; // edi
  _DWORD **v3; // ebx
  _DWORD **v4; // [esp+10h] [ebp-20h] BYREF
  unsigned int v5; // [esp+14h] [ebp-1Ch]
  int v6; // [esp+18h] [ebp-18h]
  int v7; // [esp+1Ch] [ebp-14h]
  int v8; // [esp+2Ch] [ebp-4h]

  v2 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v4,
         (_DWORD *)this + 20,
         a2) >= 0
    && v5 )
  {
    v3 = v4;
    do
    {
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3[v2] + 80))(*(_DWORD *)(*v3[v2] + 80), v3[v2]);
      ++v2;
    }
    while ( v2 < v5 );
  }
  v8 = 1;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v4);
}
