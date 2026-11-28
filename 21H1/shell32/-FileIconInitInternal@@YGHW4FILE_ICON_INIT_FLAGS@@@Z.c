/*
 * XREFs of ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738
 * Callers:
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     _FileIconInit@4 @ 0x69990210 (_FileIconInit@4.c)
 *     ?_InitDragHelper@@YGHXZ @ 0x69A91058 (-_InitDragHelper@@YGHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RefreshOverlayImages@0 @ 0x69901905 (_RefreshOverlayImages@0.c)
 *     _IconCacheCreate@0 @ 0x6990FB81 (_IconCacheCreate@0.c)
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     ?_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B10 (-_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B40 (-_GetXLIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B60 (-_GetJumboIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?GetExtraSmallIconSize@@YGXPAUtagSIZE@@@Z @ 0x69912B80 (-GetExtraSmallIconSize@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetSysSmallIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912C20 (-_GetSysSmallIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?QueryNewMaxIcons@@YGHXZ @ 0x69912C43 (-QueryNewMaxIcons@@YGHXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     ?_InitSysImageLists@@YGJQBUtagSIZE@@I@Z @ 0x69952045 (-_InitSysImageLists@@YGJQBUtagSIZE@@I@Z.c)
 *     ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B (-_ShellImageListTerm@@YGX_N@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 *     _FlushFileClass@0 @ 0x69968BB8 (_FlushFileClass@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_ShellImageListPreload@@YGHXZ @ 0x69AA137C (-_ShellImageListPreload@@YGHXZ.c)
 *     ?Detach@CIconCache@@QAEXXZ @ 0x69AA5CB1 (-Detach@CIconCache@@QAEXXZ.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

DWORD __usercall FileIconInitInternal@<eax>(char a1@<cl>, unsigned int a2@<ebp>)
{
  void (__stdcall **v2)(struct tagSIZE *); // eax
  struct tagSIZE *v3; // esi
  void (__stdcall *v4)(struct tagSIZE *); // edi
  int v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  DWORD v7; // edi
  int v8; // ecx
  int v9; // eax
  DWORD v10; // ecx
  _RTL_CRITICAL_SECTION *v11; // eax
  DWORD CurrentThreadId; // esi
  DWORD *v14; // eax
  CIconCache *v15; // ecx
  void *v16; // eax
  int i; // ecx
  int v18; // esi
  int v19; // edi
  int v20; // eax
  _RTL_CRITICAL_SECTION *v21; // eax
  int v22; // esi
  _DWORD *SysIcon; // eax
  CFSIconOverlayManager *v24; // ecx
  int v25; // esi
  _DWORD *v26; // eax
  _RTL_CRITICAL_SECTION *v27; // eax
  BOOL v28; // esi
  int v29; // [esp-50h] [ebp-5Ch]
  DWORD v30; // [esp-4Ch] [ebp-58h]
  int v31; // [esp-48h] [ebp-54h]
  int v32; // [esp-44h] [ebp-50h]
  int v33; // [esp-40h] [ebp-4Ch] BYREF
  DWORD v34; // [esp-3Ch] [ebp-48h] BYREF
  DWORD v35; // [esp-38h] [ebp-44h] BYREF
  _BYTE v36[40]; // [esp-34h] [ebp-40h] BYREF
  int v37; // [esp-Ch] [ebp-18h]
  size_t v38; // [esp-8h] [ebp-14h]
  unsigned int v39; // [esp+0h] [ebp-Ch] BYREF
  uintptr_t StackCookie; // [esp+4h] [ebp-8h]
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v39 = a2;
  LODWORD(StackCookie) = retaddr;
  v30 = 0;
  v29 = a1 & 1;
  QueryNewMaxIcons();
  v2 = off_6981EBC8;
  v3 = (struct tagSIZE *)v36;
  v34 = (DWORD)off_6981EBC8;
  do
  {
    v4 = *v2;
    if ( *v2 == _GetXLIconSizeCB )
    {
      _GetXLIconSizeCB(v3);
    }
    else if ( v4 == _GetSysSmallIconSizeCB )
    {
      _GetSysSmallIconSizeCB(v3);
    }
    else if ( v4 == _GetJumboIconSizeCB )
    {
      _GetJumboIconSizeCB(v3);
    }
    else if ( v4 == _GetSmallIconSizeCB )
    {
      _GetSmallIconSizeCB(v3);
    }
    else if ( v4 == GetExtraSmallIconSize )
    {
      GetExtraSmallIconSize(v3);
    }
    else
    {
      ((void (__thiscall *)(void (__stdcall *)(struct tagSIZE *), struct tagSIZE *))v4)(v4, v3);
    }
    ++v3;
    v2 = (void (__stdcall **)(struct tagSIZE *))(v34 + 4);
    v34 = (DWORD)v2;
  }
  while ( (int)v2 < (int)&off_6981EBE0 );
  v5 = SHGetCurColorRes();
  v32 = v5;
  if ( !v5 )
  {
    v5 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
    v32 = v5;
  }
  v31 = 24;
  if ( v5 <= 8 )
  {
    v34 = 0;
  }
  else if ( v5 >= 24
         || (v35 = 4,
             v34 = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &v35,
               &v33,
               &v34))
         || (v34 = v5, !v33) )
  {
    v34 = 32;
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( _IsSHILInited() && v5 == *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v7 = 1;
    if ( !*(_DWORD *)Global_WindowsStorage_fEndInitialized() )
      goto LABEL_24;
    v8 = 0;
    v35 = 0;
    v33 = 24 - (_DWORD)v36;
    while ( 1 )
    {
      if ( v8 >= 48 )
      {
LABEL_23:
        v35 = v7;
        if ( v7 )
          goto LABEL_24;
        goto LABEL_32;
      }
      if ( *(_DWORD *)&v36[v35 + v33 + Global_WindowsStorage_Untyped_rgshil()] != *(_DWORD *)&v36[v35] )
        break;
      v9 = Global_WindowsStorage_Untyped_rgshil();
      v10 = v35;
      if ( *(_DWORD *)(v35 + v9 + 28) != *(_DWORD *)&v36[v35 + 4] )
        goto LABEL_61;
LABEL_22:
      v8 = v10 + 8;
      v35 = v8;
      if ( !v7 )
        goto LABEL_23;
    }
    v10 = v35;
LABEL_61:
    v7 = 0;
    goto LABEL_22;
  }
  v7 = 0;
  v35 = 0;
LABEL_32:
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
  {
    *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
    *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
    v15 = g_pIconCache;
    *v14 = CurrentThreadId;
    if ( v15 )
    {
      CIconCache::Detach(v15);
      CIconCache::Release(g_pIconCache);
      g_pIconCache = 0;
    }
    FlushFileClass();
    LODWORD(v38) = 724;
    v37 = 0;
    v16 = (void *)Global_WindowsStorage_afNotRedirected();
    memset(v16, v37, v38);
    *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v32;
    *(_DWORD *)Global_WindowsStorage_ccIcon() = v34;
    if ( v32 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
      *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
    else
      *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
    Global_WindowsStorage_ccIcon();
    if ( !IsBiDiLocalizedSystemEx((unsigned __int16 *)HIDWORD(v38)) )
    {
      GetThreadUILanguage();
      IsBiDiLocale(HIDWORD(v38));
    }
    if ( _InitSysImageLists((const struct tagSIZE *const)HIDWORD(v38), v39) < 0 )
      goto LABEL_72;
    for ( i = 24; i < 72; v31 = i )
    {
      v18 = *(unsigned int *)((char *)&v39 + i - 76);
      v19 = *(unsigned int *)((char *)&v39 + i - 72);
      v20 = Global_WindowsStorage_Untyped_rgshil();
      *(_DWORD *)(v20 + v31) = v18;
      *(_DWORD *)(v20 + v31 + 4) = v19;
      i = v31 + 8;
    }
    v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v21);
    v7 = 1;
    v22 = 1;
    if ( !IsDesktopExplorerProcess() )
      v22 = v29;
    if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
    {
      SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
      if ( v22 )
        *SysIcon = 48;
      else
        *SysIcon = 3;
    }
    if ( IconCacheCreate() )
    {
      if ( v22 )
      {
        v25 = IsBiDiLocalizedSystemEx((unsigned __int16 *)HIDWORD(v38)) != 0 ? 0x2000 : 0;
        v26 = (_DWORD *)Global_WindowsStorage_ccIcon();
        if ( !IconCacheRestore((void *)(v25 | *v26)) && !_ShellImageListPreload() )
          v7 = 0;
      }
    }
    else
    {
      v7 = v35;
    }
    RefreshOverlayImages(v24);
    v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v27);
    v30 = *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() != 0 ? v7 : 0;
    v28 = 1;
    *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 1;
    *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
      v28 = v7 != 0;
    *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v28;
    *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v7;
    if ( !v7 )
    {
LABEL_72:
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        _ShellImageListTerm(SBYTE4(v38));
    }
    *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
  }
  else
  {
    *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
  }
LABEL_24:
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v11);
  if ( v30 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFF, 0);
  return v7;
}
