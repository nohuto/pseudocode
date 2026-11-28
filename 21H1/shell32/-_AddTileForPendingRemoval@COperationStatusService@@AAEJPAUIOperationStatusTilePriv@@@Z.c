/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B221FA
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AAEJK@Z @ 0x69B294CC (-_RemoveStatusTile@COperationStatusService@@AAEJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_Add@$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@PAI@Z @ 0x69B1AC0C (--$_Add@$$QAV-$CComPtr@UIOperationStatusTilePriv@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIOperationS.c)
 */

int __thiscall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int v2; // esi
  int v3; // edi
  void **v4; // ebx
  int v5; // ecx
  int v7[4]; // [esp+10h] [ebp-10h] BYREF

  v7[0] = (int)this;
  v2 = -2147467259;
  v3 = *((_DWORD *)this + 25) - 1;
  if ( v3 < 0 )
  {
    v4 = (void **)((char *)this + 96);
LABEL_9:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v7, a2);
    v7[3] = 0;
    v2 = CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::_Add<ATL::CComPtr<IOperationStatusTilePriv> &&>(
           v4,
           v4,
           v7,
           v5);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v7);
  }
  else
  {
    while ( v2 < 0 )
    {
      v4 = (void **)((char *)this + 96);
      if ( !*(_DWORD *)(*((_DWORD *)this + 24) + 4 * v3) )
      {
        ATL::AtlComPtrAssign((_DWORD *)(*((_DWORD *)this + 24) + 4 * v3), (int)a2);
        this = (COperationStatusService *)v7[0];
        v2 = 0;
      }
      if ( --v3 < 0 )
      {
        if ( v2 >= 0 )
          return v2;
        goto LABEL_9;
      }
    }
  }
  return v2;
}
