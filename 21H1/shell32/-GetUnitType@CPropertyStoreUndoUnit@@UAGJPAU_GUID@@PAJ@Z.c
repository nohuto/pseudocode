/*
 * XREFs of ?GetUnitType@CPropertyStoreUndoUnit@@UAGJPAU_GUID@@PAJ@Z @ 0x69AB6180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyStoreUndoUnit::GetUnitType(CPropertyStoreUndoUnit *this, struct _GUID *a2, int *a3)
{
  *a3 = 0;
  return (*(int (__thiscall **)(_DWORD, char *, struct _GUID *))(*((_DWORD *)this - 2) + 12))(
           *(_DWORD *)(*((_DWORD *)this - 2) + 12),
           (char *)this - 8,
           a2);
}
