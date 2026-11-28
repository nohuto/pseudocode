/*
 * XREFs of sub_180027890 @ 0x180027890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800279D0 @ 0x1800279D0 (sub_1800279D0.c)
 *     sub_180027D60 @ 0x180027D60 (sub_180027D60.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027890(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  int v9; // ebx
  HMENU v10; // rsi
  __int64 v11; // r8
  HMENU hSubMenu; // rdx
  __int64 v14; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *(_DWORD *)(a1 + 20) = a4;
  v9 = -2147467259;
  v10 = (HMENU)sub_1800BCBA0(hInstance, 262LL);
  if ( v10 )
  {
    if ( Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *(_QWORD *)(a1 + 24) = mii.hSubMenu;
      if ( hSubMenu )
      {
        v9 = sub_180027D60(*(unsigned int *)(a1 + 20), hSubMenu, v11, &v14);
        if ( v9 >= 0 )
        {
          v9 = sub_1800279D0(v14, a1 + 40);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((v9 >> 31) & 0xFFFFFFE0) + 32;
}
