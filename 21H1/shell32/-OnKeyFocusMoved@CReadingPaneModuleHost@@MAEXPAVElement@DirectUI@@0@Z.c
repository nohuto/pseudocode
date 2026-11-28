/*
 * XREFs of ?OnKeyFocusMoved@CReadingPaneModuleHost@@MAEXPAVElement@DirectUI@@0@Z @ 0x69BEF140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CReadingPaneModuleHost::OnKeyFocusMoved(
        CReadingPaneModuleHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v4; // edi
  int v5; // ecx

  v4 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3)) && !v4 )
  {
    v5 = *((_DWORD *)this + 52);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 28))(
        *(_DWORD *)(*(_DWORD *)v5 + 28),
        *((_DWORD *)this + 52));
  }
}
