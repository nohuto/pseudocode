/*
 * XREFs of sub_18021EAC4 @ 0x18021EAC4
 * Callers:
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020ECC4 @ 0x18020ECC4 (sub_18020ECC4.c)
 *     sub_18021ABA8 @ 0x18021ABA8 (sub_18021ABA8.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 */

__int64 __fastcall sub_18021EAC4(IUnknown *punkSite, HMENU hMenu)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HMENU hSubMenu; // rdi
  IUnknown **v7; // rsi
  IUnknown *v9; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  void *v11; // [rsp+50h] [rbp-29h] BYREF
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-19h] BYREF

  if ( sub_18020ECC4((__int64)punkSite[91].lpVtbl) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      sub_18021ABA8(v4, mii.hSubMenu, v5, -1);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0LL,
             &riid,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, void *, IID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_18061F088,
               &stru_18061F7A8,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[3].AddRef)(punk, &v9) >= 0 )
          {
            IUnknown_SetSite(v9, (IUnknown *)punkSite[18].lpVtbl);
            if ( SHCoCreateInstance_0(0LL, &stru_180637B90, 0LL, &stru_180634938, &v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v11 + 24LL))(v11, v9) >= 0 )
              {
                v7 = (IUnknown **)&punkSite[173];
                IUnknown_SetSite((IUnknown *)punkSite[173].lpVtbl, 0LL);
                sub_180035558((__int64 *)&punkSite[173]);
                if ( (**(int (__fastcall ***)(void *, const IID *, IUnknown *))v11)(
                       v11,
                       &stru_18061F440,
                       punkSite + 173) >= 0 )
                {
                  IUnknown_SetSite(*v7, punkSite);
                  ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))(*v7)->lpVtbl[1].QueryInterface)(
                    *v7,
                    hSubMenu,
                    0LL,
                    31744LL,
                    31791,
                    0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
            }
            IUnknown_SetSite(v9, 0LL);
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      sub_1802231E4(hSubMenu);
    }
  }
  else
  {
    DeleteMenu(hMenu, 0x7006u, 0);
  }
  return 1LL;
}
