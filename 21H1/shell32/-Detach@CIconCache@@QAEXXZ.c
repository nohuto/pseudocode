/*
 * XREFs of ?Detach@CIconCache@@QAEXXZ @ 0x69AA5CB1
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?DestroyIconCache@@YGXXZ @ 0x69958B37 (-DestroyIconCache@@YGXXZ.c)
 *     ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B (-_ShellImageListTerm@@YGX_N@Z.c)
 *     _SHELL32_IconCacheDestroy@4 @ 0x6996C3B0 (_SHELL32_IconCacheDestroy@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CIconCache::Detach(CIconCache *this)
{
  int i; // edi
  int v3; // edx
  int v4; // ecx

  for ( i = 0; i < 24; i += 4 )
  {
    v3 = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil());
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 140))(*(_DWORD *)(*(_DWORD *)v3 + 140), v3, 0);
  }
  v4 = *((_DWORD *)this + 11);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 140))(*(_DWORD *)(*(_DWORD *)v4 + 140), v4, 0);
}
