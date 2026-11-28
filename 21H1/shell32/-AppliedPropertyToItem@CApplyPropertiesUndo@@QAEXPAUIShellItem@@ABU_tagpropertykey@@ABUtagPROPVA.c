/*
 * XREFs of ?AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2@Z @ 0x69AB5C6B
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CApplyPropertiesUndoUnit@@QAE@XZ @ 0x69AB5AEF (--0CApplyPropertiesUndoUnit@@QAE@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 */

void __thiscall CApplyPropertiesUndo::AppliedPropertyToItem(
        CApplyPropertiesUndo *this,
        IUnknown *punk,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5)
{
  CApplyPropertiesUndoUnit *v6; // edi
  CApplyPropertiesUndoUnit *v7; // eax

  v6 = 0;
  if ( *(_DWORD *)this )
  {
    v7 = (CApplyPropertiesUndoUnit *)operator new(0x40u);
    if ( v7 )
      v6 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v7);
    if ( v6 )
    {
      if ( CApplyPropertiesUndoUnit::SetUndoInfo(v6, punk, a3, a4, a5, 1) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 2) + 20))(
          *(_DWORD *)(**((_DWORD **)this + 2) + 20),
          *((_DWORD *)this + 2),
          (int)v6 + 8);
      (*(void (__thiscall **)(_DWORD, CApplyPropertiesUndoUnit *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
  }
}
