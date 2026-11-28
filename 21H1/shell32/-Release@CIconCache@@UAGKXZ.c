/*
 * XREFs of ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0
 * Callers:
 *     _IconCacheCreate@0 @ 0x6990FB81 (_IconCacheCreate@0.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?DestroyIconCache@@YGXXZ @ 0x69958B37 (-DestroyIconCache@@YGXXZ.c)
 *     ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B (-_ShellImageListTerm@@YGX_N@Z.c)
 *     _SHELL32_IconCacheDestroy@4 @ 0x6996C3B0 (_SHELL32_IconCacheDestroy@4.c)
 *     ??_GCLayerCallback@@AAEPAXI@Z @ 0x69AA5995 (--_GCLayerCallback@@AAEPAXI@Z.c)
 *     ??_GCSparseCallback@@AAEPAXI@Z @ 0x69AA59BE (--_GCSparseCallback@@AAEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AAE@XZ @ 0x69AA57A0 (--1CIconCache@@AAE@XZ.c)
 */

signed __int32 __stdcall CIconCache::Release(CIconCache *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this);
  }
  return v1;
}
