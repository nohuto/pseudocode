/*
 * XREFs of ?_PositionItems@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0B0B4
 * Callers:
 *     ?PositionItems@CItemPositioning@@QAEXXZ @ 0x69C08548 (-PositionItems@CItemPositioning@@QAEXXZ.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117 (-_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemPositioning::_PositionItems(CItemPositioning *this, struct tagPOINT *a2)
{
  unsigned int v3; // edx

  (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, struct tagPOINT *, int))(**(_DWORD **)this + 64))(
    *(_DWORD *)(**(_DWORD **)this + 64),
    *(_DWORD *)this,
    1,
    *((_DWORD *)this + 1),
    a2,
    536870941);
  v3 = *((_DWORD *)this + 3);
  if ( v3 > 1 )
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int, struct tagPOINT *, int))(**(_DWORD **)this + 64))(
      *(_DWORD *)(**(_DWORD **)this + 64),
      *(_DWORD *)this,
      v3 - 1,
      *((_DWORD *)this + 1) + 4,
      a2 != 0 ? &a2[1] : 0,
      536870913);
}
