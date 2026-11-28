/*
 * XREFs of ?OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z @ 0x69B1E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B26F7E (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 */

void __thiscall COperationStatusService::OnClosingTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2,
        bool *a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // edi
  struct IOperationStatusTilePriv *v6; // ecx
  _DWORD *v7; // [esp+10h] [ebp-20h] BYREF
  unsigned int v8; // [esp+14h] [ebp-1Ch]
  int v9; // [esp+18h] [ebp-18h]
  int v10; // [esp+1Ch] [ebp-14h]
  int v11; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  *a3 = 0;
  if ( COperationStatusService::_IsLastNonAnimatingClosingFrame((COperationStatusService *)((char *)this - 56), a2) )
  {
    *a3 = 1;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
           (void **)&v7,
           (_DWORD *)this + 6,
           (unsigned int)this) >= 0
      && v8 )
    {
      v5 = v7;
      do
      {
        v6 = (struct IOperationStatusTilePriv *)v5[v4];
        if ( v6 != a2 )
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 152))(*(_DWORD *)(*(_DWORD *)v6 + 152), v5[v4]);
        ++v4;
      }
      while ( v4 < v8 );
    }
    v11 = 1;
    CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v7);
  }
}
