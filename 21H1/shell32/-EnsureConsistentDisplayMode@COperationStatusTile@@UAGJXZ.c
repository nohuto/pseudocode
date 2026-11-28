/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UAGJXZ @ 0x69B1CF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z @ 0x69B216C0 (-SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z.c)
 */

int __stdcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // [esp+Ch] [ebp-4h]

  v2 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(*((_DWORD *)this + 96) + 16) + 8))(*(_DWORD *)(*((_DWORD *)this + 96)
                                                                                                  + 16));
  if ( v2 != *((_BYTE *)this + 68) )
    COperationStatusTile::SetTileDisplayMode(this, v2);
  return 0;
}
