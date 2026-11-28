/*
 * XREFs of ?UnmarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69AB64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Load@CPropertyStoreUndoUnit@@QAGJPAUIStream@@@Z @ 0x69AB620E (-Load@CPropertyStoreUndoUnit@@QAGJPAUIStream@@@Z.c)
 */

HRESULT __stdcall CPropertyStoreUndoUnit::UnmarshalInterface(
        CPropertyStoreUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  *a4 = 0;
  result = CPropertyStoreUndoUnit::Load((int (__thiscall ****)(_DWORD, _DWORD, _DWORD, _DWORD))this - 1, a2);
  if ( result >= 0 )
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 1))(
             **((_DWORD **)this - 1),
             (char *)this - 4,
             a3,
             a4);
  return result;
}
