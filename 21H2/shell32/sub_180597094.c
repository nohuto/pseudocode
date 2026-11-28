/*
 * XREFs of sub_180597094 @ 0x180597094
 * Callers:
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180596E44 @ 0x180596E44 (sub_180596E44.c)
 *     sub_18059792C @ 0x18059792C (sub_18059792C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180597094(__int64 a1)
{
  int v2; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-10h] BYREF

  v12[1] = -2LL;
  v2 = sub_18059792C(a1, &punk);
  if ( v2 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v2 = -2147024882;
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)v2;
    }
    ppwsz = 0LL;
    v4 = *(const CHAR **)(a1 + 16);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v9 = 0LL;
      sub_18001757C(&v9);
      if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_180634150,
             &v9) >= 0 )
      {
        v12[0] = ppwsz;
        (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v9 + 24LL))(v9, v12, 1LL);
      }
      sub_18001757C(&v9);
    }
    punkSite = 0LL;
    sub_18001757C((__int64 *)&punkSite);
    v2 = sub_180596E44(*(_QWORD *)(a1 + 176), v5, &punkSite);
    if ( v2 < 0 )
    {
LABEL_21:
      DestroyMenu(PopupMenu);
      sub_18001757C((__int64 *)&punkSite);
      sub_1801217F0((void **)&ppwsz);
      goto LABEL_22;
    }
    IUnknown_SetSite(punk, punkSite);
    v2 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           255,
           (*(_QWORD *)(a1 + 16) != 0LL ? 2048 : 1) | (unsigned int)(*(_BYTE *)(a1 + 208) == 0 ? 2 : 0));
    if ( v2 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 16) )
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *(_QWORD *)(a1 + 16) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *(_QWORD *)(a1 + 16) )
      {
LABEL_17:
        if ( *(_QWORD *)(a1 + 16) >= 0x10000uLL )
        {
          *(_DWORD *)(a1 + 4) |= 0x4000u;
          *(_QWORD *)(a1 + 64) = ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        v2 = -2147467259;
        goto LABEL_20;
      }
      v2 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].AddRef)(punk, a1);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_21;
  }
  return (unsigned int)v2;
}
