/*
 * XREFs of ?_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B2707B
 * Callers:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B25C97 (-_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 */

char __userpurge COperationStatusService::_IsOkToCloseMainWindow@<al>(
        COperationStatusService *this@<ecx>,
        int (__thiscall *a2)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *)@<esi>,
        struct IOperationStatusTilePriv *a3)
{
  unsigned int v4; // ebx
  _DWORD **v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD *, unsigned int *); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD *, unsigned int *); // ecx
  char v8; // al
  bool v10; // [esp+12h] [ebp-2Eh]
  char v11; // [esp+13h] [ebp-2Dh]
  _DWORD **v12; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v13; // [esp+18h] [ebp-28h]
  int v14; // [esp+1Ch] [ebp-24h]
  int v15; // [esp+20h] [ebp-20h]
  unsigned int v16; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v17; // [esp+28h] [ebp-18h] BYREF
  unsigned int v18[3]; // [esp+2Fh] [ebp-11h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  v10 = 0;
  v17 = 0;
  if ( a3 )
  {
    a2 = *(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a3 + 36);
    v10 = a2(a2, a3, &v17) >= 0;
  }
  v11 = 1;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v12,
         (_DWORD *)this + 20,
         (unsigned int)a2) >= 0 )
  {
    v5 = v12;
    do
    {
      if ( v4 >= v13 )
        break;
      if ( (v6 = *(int (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*v5[v4] + 36), v6(v6, v5[v4], &v16) < 0)
        || v10 && v16 == v17
        || (v7 = *(int (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*v5[v4] + 156), v7(v7, v5[v4], v18) < 0) )
      {
        v8 = v11;
      }
      else
      {
        v8 = LOBYTE(v18[0]) == 0 ? 0 : v11;
        v11 = v8;
      }
      ++v4;
    }
    while ( v8 );
  }
  v19 = 1;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v12);
  return v11;
}
