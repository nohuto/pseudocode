/*
 * XREFs of sub_1802838D0 @ 0x1802838D0
 * Callers:
 *     sub_1802843E0 @ 0x1802843E0 (sub_1802843E0.c)
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802019C0 @ 0x1802019C0 (sub_1802019C0.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_18027F36C @ 0x18027F36C (sub_18027F36C.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 */

__int64 __fastcall sub_1802838D0(
        IUnknown *punkSite,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        LPCSTR psz,
        _DWORD *a7)
{
  int v9; // ebx
  HMENU PopupMenu; // rdi
  UINT v11; // eax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  *a7 = 0;
  v9 = sub_1802832BC(punkSite, a2, 0, &punk);
  if ( v9 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      if ( a4
        && ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_180623D38,
             &v15) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( SHStrDupA(psz, &ppwsz) >= 0 )
      {
        sub_1802019C0(punk, (__int64)&ppwsz, 1u);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, punkSite);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             256);
      if ( v9 >= 0 && (unsigned int)sub_18027F36C((__int64)punk, psz) )
      {
        if ( a5 )
        {
          *a7 = 1;
        }
        else
        {
          v9 = SHStrDupA(psz, &ppwsz);
          if ( v9 >= 0 )
          {
            v11 = sub_1802527B4(PopupMenu, (__int64 *)punk, 1u, ppwsz);
            if ( v11 != -1 && (GetMenuState(PopupMenu, v11, 0x400u) & 3) == 0 )
              *a7 = 1;
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v9;
}
