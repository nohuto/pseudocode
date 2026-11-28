/*
 * XREFs of sub_1804EB140 @ 0x1804EB140
 * Callers:
 *     sub_1804EB59C @ 0x1804EB59C (sub_1804EB59C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EAA38 @ 0x1804EAA38 (sub_1804EAA38.c)
 *     sub_1804EB2E8 @ 0x1804EB2E8 (sub_1804EB2E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EB140(__int64 a1, __int64 a2)
{
  int v4; // ebx
  HMENU PopupMenu; // rdi
  __int64 v6; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk[2]; // [rsp+90h] [rbp+27h] BYREF
  _BYTE v10[8]; // [rsp+A0h] [rbp+37h] BYREF

  punk[0] = 0LL;
  v4 = sub_1804EAA38(a1, a2, (__int64)punk);
  if ( v4 >= 0 )
  {
    IUnknown_SetSite(punk[0], *(IUnknown **)(a1 + 8));
    PopupMenu = CreatePopupMenu();
    punk[1] = (IUnknown *)PopupMenu;
    if ( PopupMenu || (v4 = sub_1800B4744(), v4 >= 0) )
    {
      v4 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))punk[0]->lpVtbl[1].QueryInterface)(
             punk[0],
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             0);
      if ( v4 >= 0 )
      {
        mii.cbSize = 80;
        mii.fMask = 4;
        memset(&mii.fType, 0, 0x48uLL);
        if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii) || (v4 = sub_1800B4744(), v4 >= 0) )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, HMENU, _QWORD, _BYTE *))punk[0]->lpVtbl[2].AddRef)(
                 punk[0],
                 279LL,
                 mii.hSubMenu,
                 0LL,
                 v10);
          if ( v4 >= 0 )
            v4 = sub_1804EB2E8(v6, a2, punk[0], mii.hSubMenu);
        }
      }
    }
    IUnknown_SetSite(punk[0], 0LL);
    if ( PopupMenu )
      DestroyMenu(PopupMenu);
  }
  sub_1800056F0((__int64 *)punk);
  return (unsigned int)v4;
}
