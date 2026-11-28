/*
 * XREFs of sub_1800BBDBC @ 0x1800BBDBC
 * Callers:
 *     sub_1800582B0 @ 0x1800582B0 (sub_1800582B0.c)
 *     sub_18005FCA4 @ 0x18005FCA4 (sub_18005FCA4.c)
 *     sub_180074CFC @ 0x180074CFC (sub_180074CFC.c)
 *     sub_1800CDA3C @ 0x1800CDA3C (sub_1800CDA3C.c)
 *     sub_1800CF8EC @ 0x1800CF8EC (sub_1800CF8EC.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800654AC @ 0x1800654AC (sub_1800654AC.c)
 *     sub_18007CD80 @ 0x18007CD80 (sub_18007CD80.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800BBDBC(__int64 a1, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // rbp
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU v13; // rax
  __int64 v14; // rcx
  HMENU v15; // rbx
  HMENU v16; // rax
  int MenuItemCount; // eax
  __int64 v18; // rcx
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v21; // rax
  HMENU v22; // rbx
  HMENU v23; // rax
  HMENU v24; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+3Ch] [rbp-4Ch]
  int v27; // [rsp+40h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int128 v29; // [rsp+50h] [rbp-38h] BYREF
  int v30; // [rsp+60h] [rbp-28h]
  int v31; // [rsp+64h] [rbp-24h]

  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
    return;
  if ( !*(_QWORD *)(a1 + 552) )
    return;
  sub_18007CD80(a1);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *(_QWORD *)(a1 + 552);
  v30 = 0;
  v31 = 0;
  *(_QWORD *)(a1 + 664) = Menu;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v29);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v21 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v21, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v22 = GetSubMenu(v8, 1);
    v23 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v23, v22, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
    goto LABEL_8;
  }
  v7 = LoadMenuW(hInstance, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v9 = GetSubMenu(v7, 0);
    v10 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v10, v9, 0, 0, 0xFFFFFFFF, 3u);
    v11 = GetSubMenu(v8, 1);
    v12 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v12, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
LABEL_8:
    v13 = GetSubMenu(v8, 2);
    sub_1800654AC(v14, (__int64)v5, v13);
    v15 = GetSubMenu(v8, 3);
    v16 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v16, v15, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(v5);
  v18 = *(_QWORD *)(a1 + 840);
  v25 = MenuItemCount - 1;
  v24 = v5;
  v26 = 29184;
  v27 = 29439;
  v28 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HMENU *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, 0LL, &v24);
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**(_QWORD **)(a1 + 552) + 48LL))(
    *(_QWORD *)(a1 + 552),
    v5,
    0LL,
    *(_QWORD *)(a1 + 632));
}
