/*
 * XREFs of ?GetUnmarshalClass@CPropertyStoreUndoUnit@@UAGJABU_GUID@@PAXK1KPAU2@@Z @ 0x69AB61B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyStoreUndoUnit::GetUnmarshalClass(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  if ( a4 == 3 || !a4 )
    return (*(int (__thiscall **)(_DWORD, char *, struct _GUID *))(*((_DWORD *)this - 1) + 12))(
             *(_DWORD *)(*((_DWORD *)this - 1) + 12),
             (char *)this - 4,
             a7);
  else
    return -2147467263;
}
