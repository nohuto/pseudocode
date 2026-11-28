/*
 * XREFs of ?GetTransitionType@COperationStatusTile@@UAGJPAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B1DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::GetTransitionType(
        COperationStatusTile *this,
        enum CopyTileAnimationUtils::ANIM_TRANSITION_TYPE *a2)
{
  int v2; // ecx
  int *v3; // eax

  v2 = 0;
  v3 = *(int **)(*((_DWORD *)this + 96) + 4);
  if ( v3 )
    v2 = *v3;
  *(_DWORD *)a2 = v2;
  return 0;
}
