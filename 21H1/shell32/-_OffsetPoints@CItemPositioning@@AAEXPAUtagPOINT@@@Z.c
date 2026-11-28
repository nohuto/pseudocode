/*
 * XREFs of ?_OffsetPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0AEC3
 * Callers:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5 (-AddDragPointsToDataObj@CItemPositioning@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CItemPositioning::_OffsetPoints(CItemPositioning *this, struct tagPOINT *a2)
{
  unsigned int i; // edx

  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    a2[i].x -= **((_DWORD **)this + 5);
    a2[i].y -= *(_DWORD *)(*((_DWORD *)this + 5) + 4);
  }
}
