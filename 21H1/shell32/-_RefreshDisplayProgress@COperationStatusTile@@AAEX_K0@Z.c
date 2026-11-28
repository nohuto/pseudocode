/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z @ 0x69B29226
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 */

void __thiscall COperationStatusTile::_RefreshDisplayProgress(
        COperationStatusTile *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  bool v3; // al
  int v5; // edi
  double v6; // st7
  int Next; // esi
  double v8; // [esp+18h] [ebp-10h]

  v3 = 0;
  v5 = *((_DWORD *)this + 32);
  if ( a2 && v5 != 5 && v5 != 2 )
  {
    if ( v5 == 10 )
    {
      v6 = 1000.0;
    }
    else
    {
      v6 = (double)(1000 * a2) / (double)a3;
      v8 = v6;
      if ( v6 < 990.0 )
      {
LABEL_9:
        Next = (unsigned __int64)CPhysicsSmoother::GetNext((CPhysicsSmoother *)*((_DWORD *)this + 103), v6);
        *((_DWORD *)this + 97) = Next;
        v3 = (unsigned int)(unsigned __int64)v8 != Next;
        if ( Next == 1000 && v5 == 10 )
        {
          COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4);
          v3 = (unsigned int)(unsigned __int64)v8 != Next;
        }
        goto LABEL_15;
      }
      v6 = 990.0;
    }
    v8 = v6;
    goto LABEL_9;
  }
  if ( !a2 && v5 == 10 )
  {
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 66) + 24))(*((_DWORD *)this + 66));
    COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4);
    v3 = 0;
  }
LABEL_15:
  *((_BYTE *)this + 392) = v3;
}
