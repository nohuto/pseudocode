/*
 * XREFs of sub_1803401EC @ 0x1803401EC
 * Callers:
 *     sub_1803404AC @ 0x1803404AC (sub_1803404AC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180340344 @ 0x180340344 (sub_180340344.c)
 */

signed int __fastcall sub_1803401EC(__int64 a1, __int64 a2)
{
  HMENU PopupMenu; // rax
  HMENU v5; // rcx
  HMENU v6; // rdi
  signed int result; // eax
  __int64 v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v10[8]; // [rsp+90h] [rbp-18h] BYREF

  PopupMenu = CreatePopupMenu();
  v5 = *(HMENU *)(a1 + 56);
  v6 = PopupMenu;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v5 )
    DestroyMenu(v5);
  *(_QWORD *)(a1 + 56) = v6;
  if ( v6 || (result = sub_1800B4744(), result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(**(_QWORD **)(a1 + 48) + 24LL))(
               *(_QWORD *)(a1 + 48),
               *(_QWORD *)(a1 + 56),
               0LL,
               1LL,
               0x7FFF,
               256);
    if ( result >= 0 )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(*(HMENU *)(a1 + 56), 0, 1024, &mii) || (result = sub_1800B4744(), result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, HMENU, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 48) + 56LL))(
                   *(_QWORD *)(a1 + 48),
                   279LL,
                   mii.hSubMenu,
                   0LL,
                   v10);
        if ( result >= 0 )
          return sub_180340344(v8, a2, *(_QWORD *)(a1 + 48), mii.hSubMenu);
      }
    }
  }
  return result;
}
