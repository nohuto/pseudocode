/*
 * XREFs of ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2768B
 * Callers:
 *     ?NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E2B0 (-NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UAEXPAUIOperationStatusTilePriv.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 */

void __thiscall COperationStatusService::_OnAnimationTerminatedFocusReceived(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  struct IOperationStatusTilePriv *v2; // esi
  unsigned int v3; // edi
  _DWORD **v4; // ebx
  _DWORD *v5; // [esp+14h] [ebp-24h] BYREF
  unsigned int v6; // [esp+18h] [ebp-20h]
  int v7; // [esp+1Ch] [ebp-1Ch]
  int v8; // [esp+20h] [ebp-18h]
  unsigned int v9[3]; // [esp+27h] [ebp-11h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  v2 = a2;
  v3 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v10 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v5,
         (_DWORD *)this + 20,
         (unsigned int)a2) >= 0
    && v6 )
  {
    do
    {
      v4 = (_DWORD **)v5[v3];
      if ( !SHIsSameObject(v4, (_DWORD **)v2) )
      {
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v4)[34])((*v4)[34], v4, v9) >= 0 && LOBYTE(v9[0]) )
          ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[35])((*v4)[35], v4);
        v2 = a2;
      }
      ++v3;
    }
    while ( v3 < v6 );
  }
  v10 = 1;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v5);
}
