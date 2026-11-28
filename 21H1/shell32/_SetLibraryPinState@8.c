/*
 * XREFs of _SetLibraryPinState@8 @ 0x69CA5C3C
 * Callers:
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 *     _SetLibraryPinStateOnItem@8 @ 0x69CA5C59 (_SetLibraryPinStateOnItem@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall SetLibraryPinState(void *a1, int a2)
{
  return (*(int (__thiscall **)(_DWORD, void *, int, bool))(*(_DWORD *)a1 + 44))(
           *(_DWORD *)(*(_DWORD *)a1 + 44),
           a1,
           1,
           a2 != 0);
}
