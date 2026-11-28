/*
 * XREFs of ?_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ @ 0x69CA97D1
 * Callers:
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ @ 0x69CA98E4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTypeAheadFramework::_CleanUpRunningQueries(void **this)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // eax
  void (__thiscall *v5)(_DWORD, void *, int *, int, _DWORD); // ecx
  int v6; // ecx
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll(this + 45);
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll(this + 52);
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll(this + 59);
  v2 = this[40];
  this[50] = 0;
  this[57] = 0;
  this[64] = 0;
  this[49] = 0;
  this[56] = 0;
  this[63] = 0;
  this[51] = 0;
  this[58] = 0;
  this[65] = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 32))(*(_DWORD *)(*(_DWORD *)v2 + 32), v2);
  v3 = this[41];
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 32))(*(_DWORD *)(*(_DWORD *)v3 + 32), this[41]);
  v4 = this[7];
  this[42] = 0;
  this[43] = 0;
  this[44] = 0;
  (*(void (__thiscall **)(_DWORD, void *, int *, int, _DWORD))(*(_DWORD *)v4 + 16))(
    *(_DWORD *)(*(_DWORD *)v4 + 16),
    v4,
    TOID_SearchHistoryResults,
    -1,
    0);
  v5 = *(void (__thiscall **)(_DWORD, void *, int *, int, _DWORD))(*(_DWORD *)this[7] + 16);
  v5(v5, this[7], TOID_LocalResults, -1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)TypeAhead_CancelQuery_Info,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
}
