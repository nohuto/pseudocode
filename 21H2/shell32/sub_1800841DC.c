/*
 * XREFs of sub_1800841DC @ 0x1800841DC
 * Callers:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 *     sub_180041A74 @ 0x180041A74 (sub_180041A74.c)
 *     SHELL32_IconCacheCreate_0 @ 0x18005914C (SHELL32_IconCacheCreate_0.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x18006935C (SHELL32_IconCacheDestroy_0.c)
 *     sub_180075120 @ 0x180075120 (sub_180075120.c)
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800845F8 (SHELL32_RefreshOverlayImages_0.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     sub_1800848F0 @ 0x1800848F0 (sub_1800848F0.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028AC44 @ 0x18028AC44 (sub_18028AC44.c)
 *     sub_18028AD0C @ 0x18028AD0C (sub_18028AD0C.c)
 */

__int64 __fastcall sub_1800841DC(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  __int64 (__fastcall **v4)(); // rbx
  char *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ebp
  int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // edi
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  DWORD CurrentThreadId; // ebx
  __int64 v20; // rcx
  void *v21; // rax
  unsigned int v22; // ebx
  LANGID ThreadUILanguage; // ax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 i; // rbp
  void *v27; // rbx
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *SysIcon; // rax
  int v30; // ebx
  _DWORD *v31; // rax
  __int64 v32; // rcx
  _RTL_CRITICAL_SECTION *v33; // rax
  _DWORD *inited; // rax
  void *v35[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  char v39[48]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  sub_1800848F0();
  v4 = off_1805D40B8;
  v5 = v39;
  v6 = 6LL;
  do
  {
    ((void (__fastcall *)(char *))*v4)(v5);
    v5 += 8;
    ++v4;
    --v6;
  }
  while ( v6 );
  v8 = SHGetCurColorRes();
  if ( !v8 )
    v8 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v8 <= 8 )
  {
    v9 = 0;
  }
  else if ( v8 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v9 = v8, !pvData) )
  {
    v9 = 32;
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v10);
  if ( !(unsigned int)sub_180084898() || v8 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = 0;
LABEL_21:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      SHELL32_IconCacheDestroy_0();
      sub_180041A74(v20);
      v21 = (void *)Global_WindowsStorage_afNotRedirected();
      memset(v21, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v22 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)sub_18005AE28()
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)sub_18005AE94(ThreadUILanguage)) )
      {
        v22 |= 0x2000u;
      }
      if ( (int)sub_180075120(v39, v22) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v27 = v35[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v25, v24) + i * 8) = v27;
      }
      v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v25);
      LeaveCriticalSection(v28);
      if ( IsDesktopExplorerProcess() )
        v3 = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v3 )
          *SysIcon = 48;
        else
          *SysIcon = 3;
      }
      if ( (unsigned int)SHELL32_IconCacheCreate_0() )
      {
        if ( !v3
          || (v30 = (unsigned int)sub_18005AE28() != 0 ? 0x2000 : 0,
              v31 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              SHELL32_IconCacheRestore_0((unsigned int)v30 | *v31))
          || (v11 = 0, (unsigned int)sub_18028AC44()) )
        {
          v11 = 1;
        }
      }
      SHELL32_RefreshOverlayImages_0();
      v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v32);
      EnterCriticalSection(v33);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v2 = *inited != 0 ? v11 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v11 )
        v1 = 0;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v11;
      if ( !v11 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
          sub_18028AD0C();
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_17;
  }
  v11 = 1;
  if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() )
  {
    v14 = 0LL;
    do
    {
      if ( v14 >= 48 )
        break;
      v15 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
      v13 = *(unsigned int *)&v39[v14];
      v12 = &v39[v14 + 48LL - (_QWORD)v39];
      if ( *(_DWORD *)&v12[v15] == (_DWORD)v13 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
        v13 = *(unsigned int *)&v39[v14 + 4];
        if ( *(_DWORD *)(v14 + v16 + 52) == (_DWORD)v13 )
          continue;
      }
      v11 = 0;
      v14 += 8LL;
    }
    while ( v11 );
    v2 = 0;
    if ( !v11 )
      goto LABEL_21;
  }
LABEL_17:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v17);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
