/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGHPBEI0IPAX@Z @ 0x698B5B90
 * Callers:
 *     ?EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z @ 0x698B5B34 (-EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindFolderTypeFromCanonicalNameCB@@YGHPBU_GUID@@PBQAUIFolderTypeDescription@@PAX@Z @ 0x698B5BC0 (-_FindFolderTypeFromCanonicalNameCB@@YGHPBU_GUID@@PBQAUIFolderTypeDescription@@PAX@Z.c)
 */

int __stdcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(
        struct _GUID *a1,
        int a2,
        struct IFolderTypeDescription **a3,
        int a4,
        _DWORD *a5)
{
  void *v6; // [esp-4h] [ebp-8h]

  v6 = (void *)a5[1];
  if ( (int (__stdcall *)(const struct _GUID *, struct IFolderTypeDescription *const *, void *))*a5 == _FindFolderTypeFromCanonicalNameCB )
    return _FindFolderTypeFromCanonicalNameCB(a1, a3, v6);
  else
    return ((int (__thiscall *)(_DWORD, struct _GUID *, struct IFolderTypeDescription **, void *))*a5)(*a5, a1, a3, v6);
}
