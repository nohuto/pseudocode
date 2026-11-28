/*
 * XREFs of sub_1800AC240 @ 0x1800AC240
 * Callers:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 *     sub_1804B9E08 @ 0x1804B9E08 (sub_1804B9E08.c)
 */

__int64 __fastcall sub_1800AC240(int a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // eax
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v9; // rax
  int v10; // r8d
  int v11; // r8d
  __int64 v12; // rax

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  v4 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v4 = v3 + 32 * v1;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
  {
    if ( v4 && *(_QWORD *)(v4 + 8) )
      v2 = 1;
    if ( !IsDesktopExplorerProcess() )
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        v9 = Global_WindowsStorage_Untyped_MountPoint();
        if ( *(_DWORD *)(sub_1800FD38C(v9 + 264, i, (unsigned int)(1 << v1)) + 16) )
          LogicalDrives |= v10;
      }
      v11 = LogicalDrives & v10;
      if ( v2 )
      {
        if ( v11 )
        {
          if ( !*(_DWORD *)(v4 + 16) && (unsigned int)SHCORE_174((unsigned int)v1) != 4 )
            v2 = 0;
          if ( v2 )
            return v2;
        }
        else
        {
          v2 = 0;
        }
        v12 = Global_WindowsStorage_Untyped_MountPoint();
        sub_1803BEB78(v12 + 264, (unsigned int)v1, 0LL);
        return v2;
      }
      if ( v11 && (*(_DWORD *)(v4 + 16) || (unsigned int)SHCORE_174((unsigned int)v1) == 4) )
      {
        sub_1804B9E08();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) = 0;
        sub_1803BF620();
        return 1;
      }
    }
  }
  else
  {
    v5 = SHCORE_174((unsigned int)v1);
    if ( v5 != 1 )
    {
      if ( v5 != 4 )
        return v2;
      return 1;
    }
    if ( (int)sub_1803BF620() >= 0 && v4 && *(_QWORD *)(v4 + 8) )
      return 1;
  }
  return v2;
}
