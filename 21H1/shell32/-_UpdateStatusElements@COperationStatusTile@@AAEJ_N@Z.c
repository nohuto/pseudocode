/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UAEXXZ @ 0x69B1E970 (-OnDisplay@COperationStatusTile@@UAEXXZ.c)
 *     ?SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z @ 0x69B214A0 (-SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UAGJW4OPERATION_TYPE@@@Z @ 0x69B214E0 (-SetOperationType@COperationStatusTile@@UAGJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B22070 (-UpdateStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QAEJPAPAUIShellItem@@@Z @ 0x69B1D52B (-GetCurrentItem@COperationStatusTileCache@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?RefreshCache@COperationStatusTileCache@@QAEJ_N@Z @ 0x69B202B6 (-RefreshCache@COperationStatusTileCache@@QAEJ_N@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AAE_NXZ @ 0x69B22F82 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AAE_NXZ.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AAEJPAUIShellItem@@@Z @ 0x69B2B706 (-_UpdateCurrentItem@COperationStatusTile@@AAEJPAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785 (-_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ @ 0x69C6138A (-SetOnTimerEvent@CUIDisplayStateMachine@@QAEXXZ.c)
 */

int __thiscall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, bool a2)
{
  bool v3; // bl
  bool v4; // cl
  int refreshed; // esi
  int v6; // ebx
  char v7; // bl
  struct IShellItem *v9[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  CUIDisplayStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 128));
  v3 = 0;
  *((_DWORD *)this + 26) = 5;
  CUICommandStateMachine::_EvaluateEvent(0);
  if ( a2 )
    v3 = COperationStatusTile::_CheckIfTileShouldUpdate(this);
  refreshed = COperationStatusTileCache::RefreshCache((COperationStatusTile *)((char *)this + 304), v3);
  if ( refreshed >= 0 )
  {
    v6 = *((_DWORD *)this + 93);
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(this, v4);
    if ( (v6 & 2) != 0 )
    {
      v7 = 0;
      v9[0] = 0;
      v10 = 0;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTile *)((char *)this + 304), v9);
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v9[0]);
        v7 = 1;
      }
      v10 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
      if ( v7 )
        (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 66) + 20))(*((_DWORD *)this + 66));
    }
  }
  return refreshed;
}
