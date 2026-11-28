/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UAGJ_K@Z @ 0x69B21B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 */

int __stdcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, unsigned __int64 a2)
{
  CopyTileAnimationUtils::CTileAnimationManager *v2; // ecx
  int updated; // edi

  _InterlockedIncrement((volatile signed __int32 *)this + 5);
  v2 = (CopyTileAnimationUtils::CTileAnimationManager *)*((_DWORD *)this + 96);
  updated = -2147467259;
  if ( *(_DWORD *)v2 )
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v2, a2);
  COperationStatusTile::Release((COperationStatusTile *)((char *)this - 12));
  return updated;
}
