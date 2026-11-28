/*
 * XREFs of ?OnKeyFocusMoved@CHWNDView@@UAEXPAVElement@DirectUI@@0@Z @ 0x698F3B30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CHWNDView::OnKeyFocusMoved(CHWNDView *this, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  struct DirectUI::Element *v3; // esi
  int v4; // edi
  int ClassInfoPtr; // edi

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 140))(a2) == ClassInfoPtr )
      (*(void (__thiscall **)(struct DirectUI::Element *, _DWORD))(*(_DWORD *)a2 + 228))(a2, 0);
  }
  v3 = a3;
  if ( a3 )
  {
    v4 = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a3 + 140))(a3) == v4 )
      (*(void (__thiscall **)(struct DirectUI::Element *, _DWORD))(*(_DWORD *)a3 + 232))(a3, 0);
    v3 = a3;
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, v3);
}
