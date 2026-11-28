/*
 * XREFs of sub_180375568 @ 0x180375568
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FC2E4 @ 0x1800FC2E4 (sub_1800FC2E4.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_1800FD3A8 @ 0x1800FD3A8 (sub_1800FD3A8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180376724 @ 0x180376724 (sub_180376724.c)
 */

__int64 __fastcall sub_180375568(LPCWSTR pszPath)
{
  int v2; // ebx
  LPVOID v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = sub_180114470(0x258uLL);
  if ( v3 )
    v4 = sub_1800FD3A8((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = sub_180376724(v4, pszPath);
    if ( v2 >= 0 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_1800FD27C(v6 + 264, DriveNumberW, v4);
      v2 = 0;
    }
    sub_1800AB7BC(v4);
  }
  return (unsigned int)v2;
}
