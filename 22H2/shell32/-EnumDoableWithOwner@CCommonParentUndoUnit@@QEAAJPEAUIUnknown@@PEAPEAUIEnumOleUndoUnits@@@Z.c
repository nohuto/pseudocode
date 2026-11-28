/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x1802C7748
 * Callers:
 *     ?EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x1802C77D0 (-EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 *     ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x1802C7810 (-EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x1802C6DF0 (--0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  LPVOID v6; // rcx
  struct IEnumOleUndoUnits *v7; // rax

  v6 = operator new(0x28uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit((__int64)v6, (__int64)a2, (__int64)this + 56);
  *a3 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
