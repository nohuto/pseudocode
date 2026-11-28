/*
 * XREFs of ?_ShouldPositionItems@CItemPositioning@@AAEHXZ @ 0x69C0B3FB
 * Callers:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5 (-AddDragPointsToDataObj@CItemPositioning@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CItemPositioning::_ShouldPositionItems(CItemPositioning *this)
{
  int v2; // eax
  int v3; // ecx

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 48))(
         *(_DWORD *)(**(_DWORD **)this + 48),
         *(_DWORD *)this,
         0);
  v3 = 1;
  if ( v2 && *((_DWORD *)this + 3) != 1 || *((_DWORD *)this + 3) >= 0x64u )
    return 0;
  return v3;
}
