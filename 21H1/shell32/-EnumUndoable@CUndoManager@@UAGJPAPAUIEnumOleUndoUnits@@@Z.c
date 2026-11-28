/*
 * XREFs of ?EnumUndoable@CUndoManager@@UAGJPAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1C60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QAEJPAUIUnknown@@PAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1BB7 (-EnumDoableWithOwner@CCommonParentUndoUnit@@QAEJPAUIUnknown@@PAPAUIEnumOleUndoUnits@@@Z.c)
 */

int __stdcall CUndoManager::EnumUndoable(struct IUnknown *this, struct IEnumOleUndoUnits **a2)
{
  IUnknown_vtbl *v2; // edx

  v2 = this[24].__vftable;
  if ( v2 )
    return (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, struct IEnumOleUndoUnits **))v2->QueryInterface + 10))(
             *((_DWORD *)v2->QueryInterface + 10),
             v2,
             a2);
  else
    return CCommonParentUndoUnit::EnumDoableWithOwner((CCommonParentUndoUnit *)&this[2], this, a2);
}
