/*
 * XREFs of _CCommandStoreShimOverIContextMenuCB_CreateInstance@12 @ 0x69B31230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QAE@XZ @ 0x69B2F918 (--0CCommandStoreShimOverIContextMenuCB@@QAE@XZ.c)
 */

int __stdcall CCommandStoreShimOverIContextMenuCB_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  CCommandStoreShimOverIContextMenuCB *v3; // edi
  CCommandStoreShimOverIContextMenuCB *v4; // eax
  int v5; // ebx

  v3 = 0;
  *a3 = 0;
  v4 = (CCommandStoreShimOverIContextMenuCB *)operator new(0x4Cu);
  if ( v4 )
    v3 = CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(v4);
  if ( !v3 )
    return -2147024882;
  v5 = (**(int (__thiscall ***)(_DWORD, CCommandStoreShimOverIContextMenuCB *, unsigned int, _DWORD *))v3)(
         **(_DWORD **)v3,
         v3,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, CCommandStoreShimOverIContextMenuCB *))(*(_DWORD *)v3 + 8))(
    *(_DWORD *)(*(_DWORD *)v3 + 8),
    v3);
  return v5;
}
