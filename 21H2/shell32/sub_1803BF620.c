/*
 * XREFs of sub_1803BF620 @ 0x1803BF620
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BF784 @ 0x1803BF784 (sub_1803BF784.c)
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 */

__int64 __fastcall sub_1803BF620(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1104)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v5 = sub_180049F60(8);
    *(_QWORD *)(v4 + 232) = v5;
    if ( v5 )
    {
      v1 = sub_1803BF784(1LL);
      if ( v1 >= 0 )
      {
        v1 = sub_1803BF784(3LL);
        if ( v1 >= 0 )
        {
          LogicalDrives = GetLogicalDrives();
          for ( i = 0; i < 0x1A; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
              v10 = sub_1800FD38C(v9 + 264, i);
              if ( v10 )
              {
                if ( !*(_QWORD *)(v10 + 8) )
                {
                  v12 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, v11);
                  if ( GetDriveTypeW(v12) == 4 )
                    v1 = sub_1804B9D24(&pszPath);
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
