/*
 * XREFs of sub_180222148 @ 0x180222148
 * Callers:
 *     sub_180222594 @ 0x180222594 (sub_180222594.c)
 * Callees:
 *     sub_18000512C @ 0x18000512C (sub_18000512C.c)
 *     sub_1800051D8 @ 0x1800051D8 (sub_1800051D8.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800BCDDC @ 0x1800BCDDC (sub_1800BCDDC.c)
 *     sub_1800BD30C @ 0x1800BD30C (sub_1800BD30C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020D724 @ 0x18020D724 (sub_18020D724.c)
 *     sub_1802199AC @ 0x1802199AC (sub_1802199AC.c)
 *     sub_18021C960 @ 0x18021C960 (sub_18021C960.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_180222E78 @ 0x180222E78 (sub_180222E78.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_180223A60 @ 0x180223A60 (sub_180223A60.c)
 *     sub_1804556E8 @ 0x1804556E8 (sub_1804556E8.c)
 *     sub_180537108 @ 0x180537108 (sub_180537108.c)
 *     sub_1805373D8 @ 0x1805373D8 (sub_1805373D8.c)
 */

__int64 __fastcall sub_180222148(IUnknown *punkSite, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  struct IUnknownVtbl *lpVtbl; // rbx
  struct IUnknownVtbl *v9; // rbx
  unsigned int v10; // eax
  IUnknown **v11; // r14
  int v12; // eax
  unsigned int v13; // eax
  struct IUnknownVtbl *v14; // rcx
  struct IUnknownVtbl *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r15d
  int v19; // ebx
  UINT MenuItemID; // eax
  struct IUnknownVtbl *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-79h]
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp+7h] BYREF

  lpVtbl = punkSite[83].lpVtbl;
  if ( lpVtbl )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW((HMENU)lpVtbl, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            sub_180222E78(hMenu);
            sub_1805373D8(hMenu);
            v11 = (IUnknown **)&punkSite[71];
            IUnknown_SetSite((IUnknown *)punkSite[71].lpVtbl, 0LL);
            sub_180035558((__int64 *)&punkSite[71]);
            v12 = (int)punkSite[82].lpVtbl;
            if ( v12 == 2 )
            {
              v13 = sub_1802199AC((__int64)punkSite, 0x74u);
              sub_18000512C(v13, hMenu, 28672, 0LL, 0LL, 0LL);
              v24 = 0LL;
              sub_1804556E8(punkSite);
              v14 = punkSite[67].lpVtbl;
              v15 = punkSite[78].lpVtbl;
              v25 = 0LL;
              (*((void (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, __int64 *))v14->QueryInterface
               + 8))(
                v14,
                v15,
                &stru_18061F440,
                &v25);
              v27[0] = 0LL;
              v27[1] = v25;
              sub_180537108(v27, v16, v17, &punkSite[71]);
              sub_180035558(&v24);
              sub_180035558(&v25);
            }
            else if ( v12 == 1 )
            {
              (*((void (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, IUnknown *))punkSite[67].lpVtbl->QueryInterface
               + 8))(
                punkSite[67].lpVtbl,
                punkSite[78].lpVtbl,
                &stru_18061F440,
                punkSite + 71);
            }
            v18 = sub_1800BD30C(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              v19 = 65568;
              if ( GetKeyState(16) < 0 )
                v19 = 65824;
              IUnknown_SetSite(*v11, punkSite);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v19);
            }
            sub_1800BCDDC(hMenu, 0, 0x7700u, 30976, v18);
            break;
          case 0x8040u:
            IUnknown_SetSite((IUnknown *)punkSite[89].lpVtbl, punkSite);
            v9 = punkSite[89].lpVtbl;
            v10 = sub_1802199AC((__int64)punkSite, 3u);
            LODWORD(v23) = 0;
            sub_1800051D8(v10, hMenu, 28672, (__int64)v9, v23, (__int64)punkSite);
            IUnknown_SetSite((IUnknown *)punkSite[89].lpVtbl, 0LL);
            sub_180223A60(punkSite, hMenu);
            sub_1802231E4(hMenu);
            break;
          case 0x8080u:
            sub_18021F674(punkSite, hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID(hMenu, 0);
  sub_18021C960(
    (__int64)punkSite,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    &v24);
  if ( !(_DWORD)v24 )
  {
    if ( punkSite[83].lpVtbl )
    {
      if ( punkSite[105].lpVtbl )
      {
        if ( (unsigned int)sub_18020D724(hMenu) )
        {
          v21 = punkSite[105].lpVtbl;
          if ( v21 )
            (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, unsigned __int64, HMENU))v21->QueryInterface + 3))(
              v21,
              7LL,
              ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
              hMenu);
        }
      }
    }
  }
  return 0LL;
}
