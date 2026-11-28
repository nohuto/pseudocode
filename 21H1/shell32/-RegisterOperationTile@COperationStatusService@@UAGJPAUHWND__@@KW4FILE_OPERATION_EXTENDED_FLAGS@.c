/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$_Add@$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@PAI@Z @ 0x69B1AC0C (--$_Add@$$QAV-$CComPtr@UIOperationStatusTilePriv@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIOperationS.c)
 *     ?Set@COperationStatusServiceTimer@@QAEJXZ @ 0x69B21235 (-Set@COperationStatusServiceTimer@@QAEJXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ @ 0x69B22FA6 (-_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 *     ?_EnsureUpdateTimer@COperationStatusService@@AAEJXZ @ 0x69B24C95 (-_EnsureUpdateTimer@COperationStatusService@@AAEJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AAEXXZ @ 0x69B296D2 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AAEXXZ.c)
 *     ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91 (-s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_E.c)
 */

signed int __stdcall COperationStatusService::RegisterOperationTile(
        int a1,
        int a2,
        int a3,
        int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        int a6,
        int a7,
        _DWORD *a8)
{
  signed int updated; // esi
  int v9; // ecx
  HWND HWND; // edi
  void **v11; // ebx
  DirectUI::Element *v12; // esi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // eax
  int v15; // ecx
  int v16; // ecx
  int v18; // [esp+24h] [ebp-24h]
  DPI_AWARENESS_CONTEXT v19; // [esp+30h] [ebp-18h]
  IUnknown *punk[4]; // [esp+34h] [ebp-14h] BYREF
  int v21; // [esp+44h] [ebp-4h]

  *a8 = 0;
  v19 = SetThreadDpiAwarenessContext(dpiContext);
  v21 = 0;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(a1 - 24));
  updated = COperationStatusService::_EnsureStatusView((COperationStatusService *)(a1 - 24));
  if ( updated >= 0 )
  {
    updated = COperationStatusService::_EnsureUpdateTimer((COperationStatusService *)(a1 - 24));
    if ( updated >= 0 )
    {
      updated = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  a1 + 56,
                  (void **)a1,
                  updated,
                  0xAu,
                  v9);
      if ( updated >= 0 )
      {
        punk[0] = 0;
        LOBYTE(v21) = 1;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 24));
        v18 = *(_DWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 96) = v18 + 1;
        v11 = *(void ***)(a1 + 92);
        *(_DWORD *)(a1 + 92) = (char *)v11 + 1;
        v12 = *(DirectUI::Element **)(a1 + 104);
        v13 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v12, v13);
        updated = COperationStatusTile::s_CreateInstance(
                    Descendent,
                    a2,
                    v11,
                    v18,
                    a3,
                    a4,
                    a6,
                    a1 != 24 ? a1 + 28 : 0,
                    a1 != 24 ? a1 + 32 : 0,
                    HWND,
                    v15,
                    punk);
        if ( updated >= 0 )
        {
          updated = CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::_Add<ATL::CComPtr<IOperationStatusTilePriv> &&>(
                      (_DWORD *)(a1 + 56),
                      v11,
                      (int *)punk,
                      v16);
          if ( updated >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)(a1 - 24));
            updated = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 116));
            if ( updated >= 0 )
            {
              updated = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, _DWORD *))punk[0]->QueryInterface)(
                          punk[0]->QueryInterface,
                          punk[0],
                          a7,
                          a8);
              if ( updated >= 0 )
                IUnknown_SetSite(punk[0], a1 != 24 ? (IUnknown *)a1 : 0);
            }
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v19);
  return updated;
}
