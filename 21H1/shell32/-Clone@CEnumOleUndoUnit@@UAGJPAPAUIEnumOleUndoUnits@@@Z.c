/*
 * XREFs of ?Clone@CEnumOleUndoUnit@@UAGJPAPAUIEnumOleUndoUnits@@@Z @ 0x69AD16B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@H@Z @ 0x69AD13E7 (--0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_Policy_ea_69AD13E7.c)
 */

int __stdcall CEnumOleUndoUnit::Clone(CEnumOleUndoUnit *this, struct IEnumOleUndoUnits **a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // eax
  struct IEnumOleUndoUnits *v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-30h]
  _BYTE v8[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+28h] [ebp-4h]

  LODWORD(v7) = 24;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v3;
  v10 = 0;
  v4 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit(
                                     v3,
                                     *((void **)this + 4),
                                     *((_DWORD *)this + 5),
                                     *((_DWORD *)this + 3));
  *a2 = v4;
  return v4 != 0 ? 0 : -2147024882;
}
