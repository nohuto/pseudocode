/*
 * XREFs of sub_18028496C @ 0x18028496C
 * Callers:
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 *     sub_180285CAC @ 0x180285CAC (sub_180285CAC.c)
 *     sub_1805384E8 @ 0x1805384E8 (sub_1805384E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028496C(
        IUnknown *punkSite,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, IUnknown **),
        const WCHAR *a4,
        char ***a5,
        UINT *a6)
{
  int v8; // eax
  int v9; // ebx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  UINT v12; // r14d
  int v13; // eax
  WCHAR *v14; // rcx
  char **v15; // rax
  WCHAR *pv; // [rsp+40h] [rbp-C0h]
  char **v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v21[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszIconFile[272]; // [rsp+140h] [rbp+40h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = -1;
  if ( a3 )
    v8 = (**a3)(a3, &stru_18061F440, punk);
  else
    v8 = sub_1802832BC(punkSite, a2, 16, punk);
  v9 = v8;
  if ( v8 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      sub_1800BD4DC(v19, punkSite);
      IUnknown_SetSite(punk[0], punkSite);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD))punk[0]->lpVtbl[1].QueryInterface)(
             punk[0],
             PopupMenu,
             0LL);
      if ( v9 >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        v12 = MenuDefaultItem;
        if ( MenuDefaultItem == -1 )
        {
          v9 = sub_1800B4744();
        }
        else
        {
          if ( a6 )
            *a6 = MenuDefaultItem;
          v9 = sub_180285CAC(PopupMenu, MenuDefaultItem);
          if ( v9 >= 0 )
          {
            sub_1805384E8(punk[0], v12 - 1, v21, 100LL);
            memset(pszIconFile, 0, 0x21CuLL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64))punk[0]->lpVtbl[1].Release)(punk[0], v12 - 1, 20LL) >= 0 )
            {
              v13 = PathParseIconLocationW(pszIconFile);
              v14 = pszIconFile;
              if ( !v13 )
                v14 = (WCHAR *)a4;
              a4 = v14;
            }
            v9 = sub_180272314(pv, a4, v21, &v18);
            if ( v9 >= 0 )
            {
              v15 = v18;
              v18[3] = (char *)sub_180286EC0;
              *(_OWORD *)v15 = xmmword_180624DA0;
              *a5 = v15;
            }
            CoTaskMemFree(pv);
          }
        }
      }
      IUnknown_SetSite(punk[0], 0LL);
      DestroyMenu(PopupMenu);
      sub_1800BCD90((__int64)v19);
    }
    else
    {
      v9 = sub_1800B4744();
    }
    ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  }
  return (unsigned int)v9;
}
