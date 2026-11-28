/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CGXPAEIPAX@Z @ 0x69A84C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback(
        unsigned __int8 *a1,
        unsigned int a2,
        _DWORD *a3)
{
  ((void (__thiscall *)(_DWORD, _DWORD))*a3)(*a3, *(_DWORD *)a1);
}
