/*
 * XREFs of sub_1803BF948 @ 0x1803BF948
 * Callers:
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BF948(LPCWSTR lpString2)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // edi
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( sub_1800FD1C4((__int64)lpString2) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_18005844C(v3 + 7);
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4) + 264;
    DriveNumberW = PathGetDriveNumberW(lpString2);
    sub_1800FD27C(v5, DriveNumberW, 0LL);
    v8 = (_RTL_CRITICAL_SECTION *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 56);
  }
  else
  {
    v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    sub_18005844C(v9);
    v11 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v10) + 240);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = 0;
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
        v15 = sub_180049680(*(int **)(v14 + 240), v13);
        v16 = v15;
        if ( v15 )
        {
          if ( !lstrcmpiW((LPCWSTR)(v15 + 52), lpString2) )
            break;
        }
        if ( ++v13 >= v12 )
          goto LABEL_12;
      }
      sub_1800AB7BC(v16);
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      sub_180047A80(*(_QWORD *)(v18 + 240), v13);
    }
LABEL_12:
    if ( IsDesktopExplorerProcess() )
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
      (*(void (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)(v20 + 1176) + 24LL))(v20 + 1176, 0LL, lpString2);
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  }
  LeaveCriticalSection(v8);
  return 0LL;
}
