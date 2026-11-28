/*
 * XREFs of ?_OnCancelAll@COperationStatusService@@AAEXXZ @ 0x69B27729
 * Callers:
 *     ?_OnClose@COperationStatusService@@AAEXXZ @ 0x69B27825 (-_OnClose@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 */

void __thiscall COperationStatusService::_OnCancelAll(COperationStatusService *this)
{
  COperationStatusService *v1; // esi
  int v2; // ebx
  int *v3; // eax
  void *v4; // esi
  int *v6; // [esp+14h] [ebp-34h]
  void *v7; // [esp+18h] [ebp-30h] BYREF
  int *v8; // [esp+1Ch] [ebp-2Ch] BYREF
  int v9; // [esp+20h] [ebp-28h]
  int v10; // [esp+24h] [ebp-24h]
  int v11; // [esp+28h] [ebp-20h]
  DirectUI::Element *v12; // [esp+2Ch] [ebp-1Ch]
  unsigned int v13; // [esp+30h] [ebp-18h] BYREF
  unsigned int v14[3]; // [esp+37h] [ebp-11h] BYREF
  int v15; // [esp+44h] [ebp-4h]

  v1 = this;
  v12 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v13 = 0;
  DirectUI::Element::StartDefer(v12, &v13);
  v15 = 1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v8,
         (_DWORD *)v1 + 20,
         (unsigned int)v1) >= 0 )
  {
    v2 = v9;
    if ( v9 )
    {
      v3 = v8;
      v6 = v8;
      do
      {
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v7, v3);
        LOBYTE(v15) = 2;
        v4 = v7;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 104))(
               *(_DWORD *)(*(_DWORD *)v7 + 104),
               v7,
               v14) < 0
          || LOBYTE(v14[0]) )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 68))(*(_DWORD *)(*(_DWORD *)v4 + 68), v4);
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 152))(*(_DWORD *)(*(_DWORD *)v4 + 152), v4);
        }
        LOBYTE(v15) = 1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
        v3 = ++v6;
        --v2;
      }
      while ( v2 );
      v1 = this;
    }
  }
  if ( *((_DWORD *)v1 + 41) < 2u )
    *((_DWORD *)v1 + 41) = 2;
  LOBYTE(v15) = 3;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v8);
  v15 = 4;
  if ( v13 )
    DirectUI::Element::EndDefer(v12, v13);
}
