/*
 * XREFs of ?OnDestroy@IndividualConflictsDialogHWNDElement@@UAEXXZ @ 0x69C31580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::OnDestroy(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 72);
  if ( v2 )
  {
    *((_DWORD *)this + 72) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  DirectUI::HWNDElement::OnDestroy(this);
}
