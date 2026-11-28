/*
 * XREFs of sub_1800BCFC0 @ 0x1800BCFC0
 * Callers:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     ?StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ @ 0x1800BCE44 (-StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800BCFC0(HMENU hmenu, UINT item, int *a3)
{
  int v3; // esi
  int *v4; // r14
  char v8; // [rsp+20h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  v3 = 0;
  mii.cbSize = 80;
  v4 = (int *)&v8;
  if ( a3 )
    v4 = a3;
  *v4 = 0;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0LL;
  if ( mii.wID )
  {
    if ( LOWORD(mii.wID) != 0xFFFF )
      v3 = 1;
  }
  *v4 = v3;
  return 1LL;
}
