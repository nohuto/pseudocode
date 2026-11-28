/*
 * XREFs of ?_OnSuspend@COperationStatusService@@AAEXXZ @ 0x69B28121
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 */

void __usercall COperationStatusService::_OnSuspend(COperationStatusService *this@<ecx>, unsigned int a2@<esi>)
{
  unsigned int v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD *, char *); // ecx
  _DWORD **v5; // [esp+10h] [ebp-20h] BYREF
  unsigned int v6; // [esp+14h] [ebp-1Ch]
  int v7; // [esp+18h] [ebp-18h]
  int v8; // [esp+1Ch] [ebp-14h]
  int v9; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v5,
         (_DWORD *)this + 20,
         a2) >= 0
    && v6 )
  {
    do
    {
      if ( !(*(int (__thiscall **)(_DWORD, _DWORD *))(*v5[v3] + 120))(*(_DWORD *)(*v5[v3] + 120), v5[v3])
        && !*((_BYTE *)this + 248) )
      {
        v4 = *(int (__thiscall **)(_DWORD, _DWORD *, char *))(*v5[v3] + 36);
        if ( v4(v4, v5[v3], (char *)this + 244) >= 0 )
          *((_BYTE *)this + 248) = 1;
      }
      ++v3;
    }
    while ( v3 < v6 );
  }
  v9 = 1;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v5);
}
