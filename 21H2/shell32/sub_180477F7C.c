/*
 * XREFs of sub_180477F7C @ 0x180477F7C
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FBDDC @ 0x1800FBDDC (sub_1800FBDDC.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_18010F1E8 @ 0x18010F1E8 (sub_18010F1E8.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 *     sub_180476810 @ 0x180476810 (sub_180476810.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 */

__int64 __fastcall sub_180477F7C(const WCHAR *dwItem1)
{
  int v2; // esi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(dwItem1);
  sub_18005844C(v3 + 7);
  if ( sub_1800FD1C4((__int64)dwItem1) )
  {
    v12 = 0LL;
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    DriveNumberW = PathGetDriveNumberW(dwItem1);
    v7 = sub_1800FBDDC(v5 + 264, DriveNumberW);
    sub_180476810(&v12, v7);
    if ( !v12 || !sub_1800ABDEC(v12) )
      v2 = 0;
    sub_18010F1E8(&v12);
  }
  v8 = sub_1803BF948(dwItem1);
  v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( v8 >= 0 && v2 )
    sub_180477398(dwItem1);
  return (unsigned int)v8;
}
