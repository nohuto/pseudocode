/*
 * XREFs of ?_ComputeOffsets@CItemPositioning@@AAEHPAUtagPOINT@@@Z @ 0x69C08E14
 * Callers:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5 (-AddDragPointsToDataObj@CItemPositioning@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CItemPositioning::_ComputeOffsets(CItemPositioning *this, struct tagPOINT *a2)
{
  LONG *v3; // edx
  int v4; // esi
  LONG v5; // eax
  unsigned int v6; // edx
  struct tagPOINT *v7; // edi
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v3 = (LONG *)*((_DWORD *)this + 5);
  v4 = 1;
  a2->x = *v3;
  v5 = v3[1];
  v6 = 0;
  a2->y = v5;
  v9 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v7 = a2 + 1;
    do
    {
      if ( !v4 )
        break;
      v4 = 0;
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct tagPOINT *))(**(_DWORD **)this + 44))(
             *(_DWORD *)(**(_DWORD **)this + 44),
             *(_DWORD *)this,
             *(_DWORD *)(*((_DWORD *)this + 2) + 4 * v6),
             v7) >= 0 )
      {
        v4 = 1;
        v7->x += **((_DWORD **)this + 6);
        v7->y += *(_DWORD *)(*((_DWORD *)this + 6) + 4);
      }
      ++v7;
      v6 = v9 + 1;
      v9 = v6;
    }
    while ( v6 < *((_DWORD *)this + 3) );
  }
  return v4;
}
