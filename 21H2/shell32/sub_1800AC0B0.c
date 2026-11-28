/*
 * XREFs of sub_1800AC0B0 @ 0x1800AC0B0
 * Callers:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FC6D4 @ 0x1800FC6D4 (sub_1800FC6D4.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_180110150 @ 0x180110150 (sub_180110150.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 *     sub_1803764BC @ 0x1803764BC (sub_1803764BC.c)
 *     sub_1803BE9A4 @ 0x1803BE9A4 (sub_1803BE9A4.c)
 *     sub_1803BEA98 @ 0x1803BEA98 (sub_1803BEA98.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 */

__int64 __fastcall sub_1800AC0B0(unsigned int a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  DWORD v7; // eax
  __int64 result; // rax
  int v9; // ebx
  _RTL_RUN_ONCE *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rsi
  int v18; // ebx
  const WCHAR *v19; // rax
  UINT DriveTypeW; // eax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-28h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-20h] BYREF
  WCHAR String2; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (int)a1;
  if ( (unsigned int)sub_1800AC240(a1, a2) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
      sub_1803BF620();
    v12 = Global_WindowsStorage_Untyped_MountPoint();
    v13 = sub_1803BEA98(v12 + 264, (unsigned int)v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( IsDesktopExplorerProcess() )
    {
      sub_1803BF3DC();
    }
    else
    {
      sub_1800FBB88((unsigned int)v3);
      v9 = 0;
      v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
      sub_18005844C(v10 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) )
      {
        v9 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 1;
      }
      v11 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
      if ( v9 )
        sub_180110150();
    }
  }
  v4 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v6 = v5 + 32 * v3;
    if ( v6 )
    {
      if ( *(_QWORD *)v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v6 + 48LL), 1u);
        v4 = *(_QWORD *)v6;
      }
    }
  }
  v22 = v4;
  v7 = (1 << v3) & GetLogicalDrives();
  if ( !v4 )
  {
    if ( !v7 )
      goto LABEL_12;
    v19 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, (unsigned int)v3);
    DriveTypeW = GetDriveTypeW(v19);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    if ( (int)sub_1800FC6D4(&pszPath, &lpMem) < 0 )
    {
      sub_180375568(&pszPath);
    }
    else
    {
      sub_1800FD070(&pszPath);
      sub_1800FD72C(lpMem);
    }
LABEL_35:
    v21 = Global_WindowsStorage_Untyped_MountPoint();
    v13 = sub_1800FBDDC(v21 + 264, (unsigned int)v3);
LABEL_36:
    v4 = v13;
    goto LABEL_12;
  }
  if ( !v7 )
  {
    v14 = Global_WindowsStorage_Untyped_MountPoint();
    sub_1803BEB78(v14 + 264, (unsigned int)v3, 0LL);
    sub_1803BE9A4(&v22);
    v4 = v22;
  }
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 608LL))(v4) )
  {
    v15 = Global_WindowsStorage_Untyped_MountPoint();
    sub_1803BEB78(v15 + 264, (unsigned int)v3, 0LL);
    v16 = api_ms_win_shcore_path_l1_1_0_172(&String2, (unsigned int)v3);
    v17 = (void *)sub_1803764BC(v16);
    if ( v17 )
    {
      v18 = sub_1800FD070(&String2);
      sub_1800FD72C(v17);
    }
    else
    {
      v18 = sub_180375568(&String2);
    }
    sub_1803BE9A4(&v22);
    if ( v18 < 0 )
    {
      v4 = v22;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
LABEL_12:
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = v4;
    return 0LL;
  }
  return result;
}
