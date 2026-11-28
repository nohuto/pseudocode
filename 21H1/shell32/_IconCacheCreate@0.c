/*
 * XREFs of _IconCacheCreate@0 @ 0x6990FB81
 * Callers:
 *     _SHELL32_IconCacheCreate@0 @ 0x6990FB60 (_SHELL32_IconCacheCreate@0.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     ??0CIconCache@@QAE@XZ @ 0x6991080B (--0CIconCache@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

int __stdcall IconCacheCreate()
{
  int v0; // edi
  HANDLE ProcessHeap; // eax
  CIconCache *v2; // eax
  CIconCache *v3; // eax
  CIconCache *v4; // esi
  _RTL_CRITICAL_SECTION *v5; // eax
  _RTL_CRITICAL_SECTION *v6; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 48;
  v0 = 0;
  ProcessHeap = GetProcessHeap();
  v2 = (CIconCache *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v3 = CIconCache::CIconCache(v2);
  v4 = v3;
  if ( v3 )
  {
    if ( CIconCache::Initialize(v3) < 0 )
    {
      CIconCache::Release(v4);
    }
    else
    {
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v5);
      g_pIconCache = v4;
      v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v6);
      g_fDirtyIcons = 0;
      return 1;
    }
  }
  return v0;
}
