/*
 * XREFs of sub_1804C2568 @ 0x1804C2568
 * Callers:
 *     sub_180408590 @ 0x180408590 (sub_180408590.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E558 @ 0x18002E558 (sub_18002E558.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BED18 @ 0x1804BED18 (sub_1804BED18.c)
 *     sub_1804C1820 @ 0x1804C1820 (sub_1804C1820.c)
 */

__int64 __fastcall sub_1804C2568(
        IUnknown *punkSite,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        _QWORD *a3)
{
  IUnknown *v5; // rdi
  signed int v6; // esi
  LPVOID v7; // rax
  IUnknown *v8; // rax
  __int64 (__fastcall **v9)(_QWORD, const IID *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, const IID *, __int64 *); // rbx
  HMENU PopupMenu; // rbx
  char v12; // r15
  int MenuItemCount; // r13d
  signed int v14; // r14d
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  _QWORD *v18; // [rsp+60h] [rbp-9h]
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v21; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF

  v18 = a3;
  *a3 = 0LL;
  v21 = 0LL;
  sub_18001757C((__int64 *)&v21);
  v21 = 0LL;
  punk = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = sub_180114470(0x68uLL);
  if ( v7 && (v8 = (IUnknown *)sub_1804BED18((__int64)v7), (punk = v8) != 0LL) )
  {
    punk = 0LL;
    v5 = v8;
    v21 = v8;
  }
  else
  {
    v6 = -2147024882;
  }
  sub_18001757C((__int64 *)&punk);
  if ( v6 >= 0 )
  {
    v9 = *a2;
    punk = 0LL;
    v10 = v9[3];
    sub_18001757C((__int64 *)&punk);
    v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, IUnknown **))v10)(
           a2,
           0LL,
           &unk_180620D70,
           &stru_18061F440,
           &punk);
    if ( v6 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu || (v6 = sub_1800B4744(), v6 >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        v6 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
               punk,
               PopupMenu,
               0LL,
               1LL,
               0x7FFF,
               2);
        IUnknown_SetSite(punk, 0LL);
        if ( v6 >= 0 )
        {
          v22 = 0LL;
          *(_QWORD *)&v16 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v16 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v12 = 0;
          v17 = 14;
          if ( (int)sub_18002E604(&v22, a2, 1u, (__int64)&v16, 1u) >= 0 )
          {
            v17 = 14;
            v16 = xmmword_1806266A0;
            if ( (int)sub_18002E558(&v22, &v16, (LONG *)&v20) >= 0 )
              v12 = (_DWORD)v20 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v14 = 0;
          do
          {
            if ( v14 >= MenuItemCount )
              break;
            v20 = 0LL;
            sub_18001757C(&v20);
            if ( (int)sub_1804C1820(v12, PopupMenu, (__int64)a2, (__int64 *)punk, v14, &v20) >= 0 && v20 )
              v6 = ((__int64 (__fastcall *)(IUnknown *))v5->lpVtbl[4].AddRef)(v5);
            sub_18001757C(&v20);
            ++v14;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
            v6 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, _QWORD *))v5->lpVtbl->QueryInterface)(
                   v5,
                   &xmmword_18062C468,
                   v18);
          sub_18001757C(&v22);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    sub_18001757C((__int64 *)&punk);
  }
  sub_18001757C((__int64 *)&v21);
  return (unsigned int)v6;
}
