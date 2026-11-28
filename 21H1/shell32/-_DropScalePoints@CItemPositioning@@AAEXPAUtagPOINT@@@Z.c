/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C099AE
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117 (-_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@U2@1@Z @ 0x69C0B3B4 (-_ScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@U2@1@Z.c)
 */

void __thiscall CItemPositioning::_DropScalePoints(CItemPositioning *this, struct tagPOINT *a2)
{
  struct tagPOINT v3; // [esp+Ch] [ebp-14h] BYREF
  struct tagPOINT v4; // [esp+14h] [ebp-Ch] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD, struct tagPOINT *))(**(_DWORD **)this + 52))(
    *(_DWORD *)(**(_DWORD **)this + 52),
    *(_DWORD *)this,
    &v4);
  (*(void (__thiscall **)(_DWORD, _DWORD, struct tagPOINT *))(**(_DWORD **)this + 48))(
    *(_DWORD *)(**(_DWORD **)this + 48),
    *(_DWORD *)this,
    &v3);
  if ( v4.x != v3.x || v4.y != v3.y )
    CItemPositioning::_ScalePoints(this, a2, v4, v3);
}
