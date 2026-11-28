/*
 * XREFs of sub_1803BF27C @ 0x1803BF27C
 * Callers:
 *     sub_1803BE9D0 @ 0x1803BE9D0 (sub_1803BE9D0.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_1800FBDA8 @ 0x1800FBDA8 (sub_1800FBDA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_1803BEE84 @ 0x1803BEE84 (sub_1803BEE84.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1803BF27C()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  void *v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( IsDesktopExplorerProcess() )
    v1 = CoCreateInstance(&stru_18061BF30, 0LL, 0x4004u, &stru_18061BF40, &ppv);
  else
    v1 = 1;
  if ( v1 >= 0 && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1124) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 224)
      || (v4 = Global_WindowsStorage_Untyped_MountPoint(v3), sub_1800FBDA8((_QWORD *)(v4 + 224))) )
    {
      v1 = sub_1803BEE84((__int64)ppv);
      if ( v1 >= 0 )
      {
        v1 = sub_1803BED34((__int64)ppv);
        if ( v1 < 0 )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
          v7 = *(void **)(v6 + 224);
          if ( v7 )
          {
            sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800FC510, 0LL);
            *(_QWORD *)(v6 + 224) = 0LL;
          }
        }
        else
        {
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1108) = 1;
        }
      }
    }
    else
    {
      v1 = -2147024882;
    }
  }
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v1;
}
