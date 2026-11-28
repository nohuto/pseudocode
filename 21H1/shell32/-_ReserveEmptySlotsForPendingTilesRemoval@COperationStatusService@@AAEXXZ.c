/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AAEXXZ @ 0x69B296D2
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$_Add@$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@PAI@Z @ 0x69B1AC0C (--$_Add@$$QAV-$CComPtr@UIOperationStatusTilePriv@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIOperationS.c)
 */

void __thiscall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  int v1; // edi
  int v2; // edx
  _DWORD *v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // eax
  unsigned int v7; // esi
  void **v8; // ebx
  int v9; // ecx
  int v10[3]; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h]

  v1 = *((_DWORD *)this + 25);
  v2 = 0;
  if ( v1 > 0 )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 24);
    v4 = *((_DWORD *)this + 25);
    do
    {
      if ( !*v3 )
        ++v2;
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  v5 = *((_DWORD *)this + 21);
  if ( v5 > v2 )
  {
    v6 = v5 - v2;
    v7 = 10;
    if ( v6 >= 10 )
      v7 = v6;
    v8 = (void **)((char *)this + 96);
    CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
      (unsigned int)this + 96,
      (void **)this + 24,
      v7,
      v7 + v1,
      (int)this);
    v10[0] = 0;
    do
    {
      v11 = 0;
      CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::_Add<ATL::CComPtr<IOperationStatusTilePriv> &&>(
        v8,
        v8,
        v10,
        v9);
      v11 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v10);
      --v7;
    }
    while ( v7 );
  }
}
