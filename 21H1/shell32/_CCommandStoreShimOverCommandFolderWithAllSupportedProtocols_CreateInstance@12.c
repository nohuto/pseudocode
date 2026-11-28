/*
 * XREFs of _CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance@12 @ 0x69B31150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QAE@ABU_GUID@@@Z @ 0x69B2F8D8 (--0CCommandStoreShimOverCommandFolder@@QAE@ABU_GUID@@@Z.c)
 */

int __stdcall CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance(
        int a1,
        unsigned int a2,
        _DWORD *a3)
{
  CCommandStoreShimOverCommandFolder *v3; // edi
  CCommandStoreShimOverCommandFolder *v4; // eax
  int v5; // ebx

  v3 = 0;
  *a3 = 0;
  v4 = (CCommandStoreShimOverCommandFolder *)operator new(0x60u);
  if ( v4 )
    v3 = CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
           v4,
           &CLSID_CommandStoreShimOverCommandFolderWithAllSupportedProtocols);
  if ( !v3 )
    return -2147024882;
  v5 = (**(int (__thiscall ***)(_DWORD, CCommandStoreShimOverCommandFolder *, unsigned int, _DWORD *))v3)(
         **(_DWORD **)v3,
         v3,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, CCommandStoreShimOverCommandFolder *))(*(_DWORD *)v3 + 8))(
    *(_DWORD *)(*(_DWORD *)v3 + 8),
    v3);
  return v5;
}
