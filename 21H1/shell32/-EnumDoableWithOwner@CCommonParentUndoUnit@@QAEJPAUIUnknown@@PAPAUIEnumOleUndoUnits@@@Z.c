/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QAEJPAUIUnknown@@PAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1BB7
 * Callers:
 *     ?EnumRedoable@CUndoManager@@UAGJPAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1C20 (-EnumRedoable@CUndoManager@@UAGJPAPAUIEnumOleUndoUnits@@@Z.c)
 *     ?EnumUndoable@CUndoManager@@UAGJPAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1C60 (-EnumUndoable@CUndoManager@@UAGJPAPAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x69AD139A (--0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOl.c)
 */

int __thiscall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  struct IEnumOleUndoUnits *v6; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-30h]
  _BYTE v10[12]; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD *v11; // [esp+1Ch] [ebp-10h]
  int v12; // [esp+28h] [ebp-4h]

  LODWORD(v9) = 24;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11 = v5;
  v12 = 0;
  v6 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit(v5, a2, (int)this + 28);
  *a3 = v6;
  return v6 != 0 ? 0 : -2147024882;
}
