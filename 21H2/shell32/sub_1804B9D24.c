/*
 * XREFs of sub_1804B9D24 @ 0x1804B9D24
 * Callers:
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1804B9230 @ 0x1804B9230 (sub_1804B9230.c)
 *     sub_1804BA320 @ 0x1804BA320 (sub_1804BA320.c)
 */

__int64 __fastcall sub_1804B9D24(LPCWSTR pszPath)
{
  int v2; // esi
  LPVOID v3; // rax
  void *v4; // rdi
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v2 = -2147024882;
  v3 = sub_180114470(0x260uLL);
  if ( v3 )
    v4 = (void *)sub_1804B9230((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = sub_1804BA320(v4);
    if ( v2 >= 0 )
    {
      v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
      sub_18005844C(v6 + 7);
      v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_1803BEB78(v8 + 264, DriveNumberW, (__int64)v4);
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    }
    sub_1800AB7BC((__int64)v4);
  }
  return (unsigned int)v2;
}
