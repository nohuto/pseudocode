/*
 * XREFs of ?_DropPositionPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C09981
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117 (-_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CItemPositioning::_DropPositionPoints(CItemPositioning *this, struct tagPOINT *a2)
{
  unsigned int i; // edx

  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    a2[i].x += **((_DWORD **)this + 5);
    a2[i].y += *(_DWORD *)(*((_DWORD *)this + 5) + 4);
  }
}
