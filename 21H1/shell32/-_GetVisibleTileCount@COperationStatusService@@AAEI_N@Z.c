/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AAEI_N@Z @ 0x69B2588E
 * Callers:
 *     ?_OnClose@COperationStatusService@@AAEXXZ @ 0x69B27825 (-_OnClose@COperationStatusService@@AAEXXZ.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, bool a2)
{
  COperationStatusService *v2; // eax
  int v3; // edi
  unsigned int i; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, char *); // ecx
  int v7; // [esp-Ch] [ebp-20h]
  char v9; // [esp+Eh] [ebp-6h] BYREF
  char v10; // [esp+Fh] [ebp-5h] BYREF

  v2 = this;
  v3 = 0;
  for ( i = 0; i < *((_DWORD *)this + 21); ++i )
  {
    v7 = *(_DWORD *)(*((_DWORD *)v2 + 20) + 4 * i);
    if ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 104))(*(_DWORD *)(*(_DWORD *)v7 + 104), v7, &v10) >= 0 )
    {
      if ( v10
        || a2
        && (v5 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * i) + 136),
            v5(v5, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i), &v9) >= 0)
        && v9 )
      {
        ++v3;
      }
    }
    v2 = this;
  }
  return v3;
}
