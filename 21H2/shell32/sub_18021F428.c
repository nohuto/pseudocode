/*
 * XREFs of sub_18021F428 @ 0x18021F428
 * Callers:
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180208980 @ 0x180208980 (sub_180208980.c)
 *     sub_18020F420 @ 0x18020F420 (sub_18020F420.c)
 *     sub_180217494 @ 0x180217494 (sub_180217494.c)
 *     sub_18021ABA8 @ 0x18021ABA8 (sub_18021ABA8.c)
 *     sub_18021D5B0 @ 0x18021D5B0 (sub_18021D5B0.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_1802244D0 @ 0x1802244D0 (sub_1802244D0.c)
 */

__int64 __fastcall sub_18021F428(__int64 a1, HMENU a2)
{
  __int64 v2; // rbp
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  HMENU hSubMenu; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v12[4]; // [rsp+30h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+90h] [rbp-28h] BYREF

  v2 = a1 + 400;
  v5 = 0;
  if ( (unsigned int)sub_180208980(a1 + 400) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(a2, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      sub_18021ABA8(v6, mii.hSubMenu, v7, 31490);
      sub_180217494(a1, hSubMenu, v9, 31492);
      if ( (unsigned int)sub_18020F420(v2) )
      {
        v12[0] = 1;
        if ( (int)sub_18021D5B0(a1, (__int64)&v14, v12) >= 0 && v14 != -31493 )
          CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, v14 + 31492, 8u);
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        LOBYTE(v5) = v12[0] != 1;
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, v5 + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        sub_1802244D0(v10, hSubMenu);
      }
      if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      sub_1802231E4(hSubMenu);
    }
  }
  else
  {
    EnableMenuItem(a2, 0x7001u, 1u);
  }
  return 1LL;
}
