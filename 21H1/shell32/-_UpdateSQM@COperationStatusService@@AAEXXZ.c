/*
 * XREFs of ?_UpdateSQM@COperationStatusService@@AAEXXZ @ 0x69B2BE4A
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ @ 0x69B2111C (-SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ.c)
 */

void __thiscall COperationStatusService::_UpdateSQM(COperationStatusService *this)
{
  int v2; // ebx
  unsigned int v3; // ecx
  int v4; // edx
  int *v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // [esp+Ch] [ebp-10h]
  unsigned int v9; // [esp+10h] [ebp-Ch]
  unsigned int v10; // [esp+17h] [ebp-5h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v9 = 0;
  v5 = (int *)((char *)this + 144);
  v6 = *((_DWORD *)this + 36);
  v8 = v6;
  if ( *((_DWORD *)this + 21) )
  {
    do
    {
      if ( v4 < 0 )
        break;
      v7 = *((_DWORD *)this + 20);
      LOBYTE(v10) = 0;
      v4 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(v7 + 4 * v3) + 104))(
             *(_DWORD *)(**(_DWORD **)(v7 + 4 * v3) + 104),
             *(_DWORD *)(v7 + 4 * v3),
             &v10);
      if ( v4 >= 0 && (_BYTE)v10 )
        ++v2;
      v3 = v9 + 1;
      v9 = v3;
    }
    while ( v3 < *((_DWORD *)this + 21) );
    v6 = v8;
    v5 = (int *)((char *)this + 144);
  }
  if ( v6 != v2 )
  {
    *((_DWORD *)this + 42) = *((_DWORD *)this + 33);
    *((_DWORD *)this + 37) = *((_BYTE *)this + 139) != 0;
    v5[7] = IsProcessAnExplorer() == 0;
    if ( v8 )
      COperationManagerTelemetry::SaveOperationManagerStream((COperationManagerTelemetry *)v5, v2);
    *v5 = v2;
  }
}
