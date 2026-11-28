/*
 * XREFs of sub_1800FBB88 @ 0x1800FBB88
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800FBDA8 @ 0x1800FBDA8 (sub_1800FBDA8.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FC78C @ 0x1800FC78C (sub_1800FC78C.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FBB88(unsigned int a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  void *lpMem; // [rsp+20h] [rbp-98h]
  WCHAR szVolumeMountPoint; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF

  api_ms_win_shcore_path_l1_1_0_172(&szVolumeMountPoint, a1);
  if ( GetVolumeNameForVolumeMountPointW(&szVolumeMountPoint, szVolumeName, 0x32u) )
  {
    v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    sub_18005844C(v2 + 7);
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    v4 = sub_1800FBDDC(v3 + 264, a1);
    if ( v4 )
    {
      sub_1800AB7BC(v4);
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224)
        || (v6 = Global_WindowsStorage_Untyped_MountPoint(), (unsigned int)sub_1800FBDA8(v6 + 224)) )
      {
        v5 = sub_1800FC78C(szVolumeName);
        if ( v5 >= 0 )
        {
          v5 = sub_1800FD070(&szVolumeMountPoint);
          sub_1800FD72C(lpMem);
        }
      }
    }
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return (unsigned int)v5;
}
