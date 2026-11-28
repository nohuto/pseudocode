/*
 * XREFs of ?GetMarshalSizeMax@CPropertyStoreUndoUnit@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x69AB5F40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyStoreUndoUnit::GetMarshalSizeMax(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  if ( a4 == 3 || !a4 )
    return (*(int (__thiscall **)(char *, unsigned int *))(*((_DWORD *)this - 1) + 24))((char *)this - 4, a7);
  else
    return -2147467263;
}
