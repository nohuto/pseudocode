/*
 * XREFs of ?OnKeyFocusMoved@CManageLibraryDialog@@UAEXPAVElement@DirectUI@@0@Z @ 0x69BFCDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CManageLibraryDialog::OnKeyFocusMoved(
        CManageLibraryDialog *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  int ClassInfoPtr; // edi
  struct DirectUI::Element *v4; // esi
  int v5; // edi

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 140))(a2) == ClassInfoPtr )
      (*(void (__thiscall **)(struct DirectUI::Element *, _DWORD))(*(_DWORD *)a2 + 228))(a2, 0);
  }
  v4 = a3;
  if ( a3 )
  {
    v5 = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a3 + 140))(a3) == v5 )
      (*(void (__thiscall **)(struct DirectUI::Element *, _DWORD))(*(_DWORD *)a3 + 232))(a3, 0);
    v4 = a3;
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, v4);
}
