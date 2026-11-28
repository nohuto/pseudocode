/*
 * XREFs of ?s_DestroyCallback@?$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGXPAEIPAX@Z @ 0x6995BCE0
 * Callers:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback(
        unsigned __int8 *a1,
        unsigned int a2,
        _DWORD *a3)
{
  ((void (__thiscall *)(_DWORD, unsigned __int8 *))*a3)(*a3, a1);
}
