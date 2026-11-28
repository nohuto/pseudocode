/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800933B4 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     FileIconInit @ 0x1800D72A0 (FileIconInit.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18003C1BC (RefreshOverlayImages.c)
 *     IconCacheCreate @ 0x18004438C (IconCacheCreate.c)
 *     IconCacheRestore @ 0x180044B50 (IconCacheRestore.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800955F4 (-QueryNewMaxIcons@@YAHXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     FlushFileClass @ 0x1800B02B8 (FlushFileClass.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800C18F8 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C7778 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800C77E4 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheDestroy @ 0x1800D50BC (IconCacheDestroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802898F4 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1802899BC (-_ShellImageListTerm@@YAX_N@Z.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  void (__fastcall **v4)(struct tagSIZE *); // rbx
  struct tagSIZE *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebp
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r14d
  _RTL_CRITICAL_SECTION *v13; // rax
  unsigned int v14; // edi
  char *v15; // rdx
  __int64 cx; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  _RTL_CRITICAL_SECTION *v22; // rax
  DWORD CurrentThreadId; // ebx
  void *v25; // rax
  unsigned int v26; // ebx
  unsigned __int16 *v27; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 i; // rbp
  void *v32; // rbx
  __int64 v33; // r8
  __int64 v34; // r9
  _RTL_CRITICAL_SECTION *v35; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v37; // rcx
  int v38; // ebx
  _DWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  _RTL_CRITICAL_SECTION *v44; // rax
  _DWORD *inited; // rax
  bool v46; // cl
  void *v47[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct tagSIZE v51[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_1805D29D8;
  v5 = v51;
  v6 = 6LL;
  do
  {
    (*v4++)(v5++);
    --v6;
  }
  while ( v6 );
  v9 = SHGetCurColorRes();
  if ( !v9 )
    v9 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v9 <= 8 )
  {
    v12 = 0;
  }
  else
  {
    v10 = 24LL;
    if ( v9 >= 24
      || (pdwType = 4,
          pcbData = 4,
          SHRegGetValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"AllowLowerBppSystemImageLists",
            24,
            &pdwType,
            &pvData,
            &pcbData))
      || (v12 = v9, !pvData) )
    {
      v12 = 32;
    }
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v7, v10, v11);
  EnterCriticalSection(v13);
  if ( !(unsigned int)_IsSHILInited() || v9 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v14 = 0;
LABEL_21:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      IconCacheDestroy();
      FlushFileClass();
      v25 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v25, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v9;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v12;
      if ( v9 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v26 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v27)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v26 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v51, v26) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v32 = v47[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v30, v29) + i * 8) = v32;
      }
      v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v30, v29, v33, v34);
      LeaveCriticalSection(v35);
      if ( (unsigned int)IsDesktopExplorerProcess() )
        v3 = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v3 )
          *SysIcon = 48;
        else
          *SysIcon = 3;
      }
      if ( (unsigned int)IconCacheCreate() )
      {
        if ( !v3
          || (v38 = (unsigned int)IsBiDiLocalizedSystemEx(v37) != 0 ? 0x2000 : 0,
              v39 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              IconCacheRestore((unsigned int)v38 | *v39))
          || (v14 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v14 = 1;
        }
      }
      RefreshOverlayImages();
      v44 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v41, v40, v42, v43);
      EnterCriticalSection(v44);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v2 = *inited != 0 ? v14 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v14 )
        v1 = 0;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v14;
      if ( !v14 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
          _ShellImageListTerm(v46);
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_17;
  }
  v14 = 1;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() )
  {
    v19 = 0LL;
    do
    {
      if ( v19 >= 6 )
        break;
      v20 = Global_WindowsStorage_Untyped_rgshil(cx, v15);
      cx = (unsigned int)v51[v19].cx;
      v15 = (char *)&v51[v19] + 48LL - (_QWORD)v51;
      if ( *(_DWORD *)&v15[v20] == (_DWORD)cx )
      {
        v21 = Global_WindowsStorage_Untyped_rgshil(cx, v15);
        cx = (unsigned int)v51[v19].cy;
        if ( *(_DWORD *)(v19 * 8 + v21 + 52) == (_DWORD)cx )
          continue;
      }
      v14 = 0;
      ++v19;
    }
    while ( v14 );
    v2 = 0;
    if ( !v14 )
      goto LABEL_21;
  }
LABEL_17:
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cx, v15, v17, v18);
  LeaveCriticalSection(v22);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v14;
}
