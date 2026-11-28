/*
 * XREFs of sub_1800FD070 @ 0x1800FD070
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_1800FC050 @ 0x1800FC050 (sub_1800FC050.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FCF70 @ 0x1800FCF70 (sub_1800FCF70.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD2E0 @ 0x1800FD2E0 (sub_1800FD2E0.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     sub_1800FD3A8 @ 0x1800FD3A8 (sub_1800FD3A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803BEC28 @ 0x1803BEC28 (sub_1803BEC28.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 */

__int64 __fastcall sub_1800FD070(LPCWSTR lpString2, __int64 a2, __int64 a3)
{
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned int DriveNumberW; // eax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned int v19; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpString2, &stru_180649D60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  v5 = -2147024882;
  v6 = sub_180114470(600LL, &unk_180704D38);
  v23[0] = v6;
  if ( v6 )
    v9 = sub_1800FD3A8(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( (unsigned int)sub_1800FD1C4(lpString2) )
    {
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10) + 264;
      DriveNumberW = PathGetDriveNumberW(lpString2);
      v14 = (_QWORD *)sub_1800FD38C(v11, DriveNumberW, v13);
      v16 = v14;
      if ( v14 )
      {
        sub_1800FD2E0(v15, *v14);
        sub_1800FD2C4(v16);
      }
    }
    else
    {
      sub_1803BF948(lpString2);
    }
    v5 = sub_1800FCF70(v9, (__int64)lpString2, a2);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)sub_1800FD1C4(lpString2) )
      {
        v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
        v19 = PathGetDriveNumberW(lpString2);
        sub_1800FD27C(v18 + 264, v19, v9);
      }
      else
      {
        v5 = sub_1803BEC28(v9);
        if ( IsDesktopExplorerProcess() )
        {
          v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
          sub_180461B28(v22 + 1176, 0LL, lpString2, &pszStart, -1);
        }
      }
    }
    sub_1800AB7BC(v9);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064A930, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  return (unsigned int)v5;
}
