/*
 * XREFs of sub_18021F674 @ 0x18021F674
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180074D78 @ 0x180074D78 (sub_180074D78.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800CF728 @ 0x1800CF728 (sub_1800CF728.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180216A9C @ 0x180216A9C (sub_180216A9C.c)
 *     sub_18021EAC4 @ 0x18021EAC4 (sub_18021EAC4.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 *     sub_18021F9D4 @ 0x18021F9D4 (sub_18021F9D4.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_180224218 @ 0x180224218 (sub_180224218.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18021F674(IUnknown *punkSite, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  BOOL v7; // esi
  struct IUnknownVtbl *lpVtbl; // rcx
  UINT v9; // ebp
  bool v10; // zf
  UINT v11; // esi
  UINT v12; // r14d
  UINT v13; // ebp
  UINT v14; // esi
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v17; // eax
  UINT v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF

  v4 = sub_180224218(punkSite) == 0;
  v5 = (UINT *)"-p";
  v6 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v4);
    --v6;
  }
  while ( v6 );
  sub_18021F9D4(punkSite, hMenu);
  sub_18021EAC4(punkSite, hMenu);
  sub_18021F428((__int64)punkSite, hMenu);
  sub_18021ED64((__int64)punkSite, hMenu);
  v7 = 1;
  v19 = 0LL;
  lpVtbl = punkSite[154].lpVtbl;
  if ( lpVtbl )
    v7 = (*(int (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))lpVtbl->QueryInterface)(
           lpVtbl,
           &unk_180621100,
           &v19) >= 0;
  if ( !(unsigned int)sub_180220888(punkSite) || ((__int64)punkSite[100].lpVtbl & 0x40000) == 0 || (v9 = 0, !v7) )
    v9 = 1;
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)sub_180220840(punkSite)
    || ((__int64)punkSite[100].lpVtbl & 0x40000) == 0
    || (v10 = !v7, v11 = 0, v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( v9 && !(unsigned int)sub_1800D43E0((__int64)&punkSite[50])
    || (v13 = 8, (sub_1800769C8((__int64)punkSite[163].lpVtbl) & 1) == 0) )
  {
    v13 = 0;
  }
  if ( v11 && !(unsigned int)sub_1800D43E0((__int64)&punkSite[50])
    || (sub_1800769C8((__int64)punkSite[163].lpVtbl) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((__int64)punkSite[100].lpVtbl & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
  }
  sub_180074D78(dword_180704118, 1u);
  if ( (sub_1800769C8((__int64)punkSite[163].lpVtbl) & 0x20000) != 0 )
    sub_180216A9C((__int64)punkSite);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)sub_1800D43E0((__int64)&punkSite[50])
    || (unsigned int)sub_1800768E0((__int64)punkSite[163].lpVtbl) == 3
    && ((__int64)punkSite[100].lpVtbl & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)sub_1800CF728((__int64)punkSite) )
  {
    v17 = SHMenuIndexFromID(hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  sub_1802231E4(hMenu);
  sub_1800056F0(&v19);
}
