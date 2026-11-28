/*
 * XREFs of sub_18054C9CC @ 0x18054C9CC
 * Callers:
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054C9CC(__int64 a1)
{
  HMENU PopupMenu; // rax
  __int64 v3; // rcx
  UINT MenuItemCount; // ebx
  HMENU v5; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-108h] BYREF
  char v8; // [rsp+90h] [rbp-B8h] BYREF

  if ( !*(_QWORD *)(a1 + 96) )
    return 0LL;
  PopupMenu = CreatePopupMenu();
  v3 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 88) = PopupMenu;
  if ( (*(int (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)v3 + 24LL))(
         v3,
         PopupMenu,
         0LL,
         1LL,
         0x7FFF,
         16) < 0 )
    return 0LL;
  MenuItemCount = GetMenuItemCount(*(HMENU *)(a1 + 88));
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    v5 = *(HMENU *)(a1 + 88);
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v8;
    mii.cbSize = 80;
    mii.fMask = 18;
    mii.cch = 80;
    mii.fType = 2048;
    GetMenuItemInfoW(v5, MenuItemCount, 1, &mii);
    if ( (mii.fType & 0x800) != 0 )
      DeleteMenu(*(HMENU *)(a1 + 88), MenuItemCount, 0x400u);
  }
  return 1LL;
}
