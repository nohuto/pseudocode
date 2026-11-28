/*
 * XREFs of sub_18021ED64 @ 0x18021ED64
 * Callers:
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 *     sub_18020E334 @ 0x18020E334 (sub_18020E334.c)
 *     sub_18020ECC4 @ 0x18020ECC4 (sub_18020ECC4.c)
 *     sub_180217494 @ 0x180217494 (sub_180217494.c)
 *     sub_18021ABA8 @ 0x18021ABA8 (sub_18021ABA8.c)
 *     sub_18021EA58 @ 0x18021EA58 (sub_18021EA58.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_1802244D0 @ 0x1802244D0 (sub_1802244D0.c)
 */

__int64 __fastcall sub_18021ED64(__int64 a1, HMENU a2)
{
  __int64 v2; // rsi
  HMENU hSubMenu; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  int v13; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v14[4]; // [rsp+84h] [rbp-45h] BYREF
  _BYTE v15[24]; // [rsp+88h] [rbp-41h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-29h] BYREF

  v2 = a1 + 400;
  if ( (unsigned int)sub_180208900(a1 + 400) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(a2, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( sub_18021EA58(mii.hSubMenu) )
      {
        sub_18021ABA8(v6, hSubMenu, v7, 30210);
      }
      else
      {
        sub_18021ABA8(v6, hSubMenu, v7, 30208);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      sub_180217494(a1, hSubMenu, v8, 30211);
      if ( !(unsigned int)sub_1800D43E0(v2) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( (unsigned int)sub_1800D43E0(v2) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(a1 + 1304) + 24LL))(
               *(_QWORD *)(a1 + 1304),
               v15,
               v14) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 216LL))(
               *(_QWORD *)(a1 + 1304),
               1LL,
               v15,
               &v13) >= 0
          && v13 != -30212 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v13 + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        v9 = sub_18020E334(*(_QWORD *)(a1 + 1304));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (v9 != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        sub_1802244D0(v10, hSubMenu);
      }
      sub_1802231E4(hSubMenu);
    }
  }
  else if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || sub_18020ECC4(*(_QWORD *)(a1 + 728)) )
  {
    DeleteMenu(a2, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(a2, 0x7004u, 1u);
  }
  return 1LL;
}
