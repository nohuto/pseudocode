/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AAEXK@Z @ 0x69B29985
 * Callers:
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B281B9 (-_OnTileInterruptCompleted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B28279 (-_OnTileInterrupted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B29A7B (-_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::_ScrollWindowToTile(COperationStatusService *this, unsigned int a2)
{
  char v3; // al
  unsigned int i; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, char *); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, char *); // ecx
  int v8; // [esp-8h] [ebp-20h]
  int v9; // [esp-8h] [ebp-20h]
  char v10; // [esp+8h] [ebp-10h]
  unsigned int v11; // [esp+Ch] [ebp-Ch] BYREF
  char v12; // [esp+12h] [ebp-6h] BYREF
  char v13; // [esp+13h] [ebp-5h] BYREF

  v3 = 0;
  v10 = 0;
  for ( i = 0; i < *((_DWORD *)this + 21); ++i )
  {
    if ( v3 )
      break;
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * i) + 36);
    if ( v5(v5, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i), &v11) >= 0 && v11 == a2 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * i) + 104);
      if ( v6(v6, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i), &v13) >= 0 )
      {
        if ( v13 )
        {
          v8 = *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 112))(*(_DWORD *)(*(_DWORD *)v8 + 112), v8);
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * i) + 136);
          if ( v7(v7, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i), &v12) >= 0 && !v12 )
          {
            v9 = *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i);
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 108))(*(_DWORD *)(*(_DWORD *)v9 + 108), v9);
          }
        }
      }
      v3 = 1;
      v10 = 1;
    }
    else
    {
      v3 = v10;
    }
  }
}
