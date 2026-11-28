/*
 * XREFs of sub_18021B360 @ 0x18021B360
 * Callers:
 *     sub_1802099F0 @ 0x1802099F0 (sub_1802099F0.c)
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 *     sub_180211F00 @ 0x180211F00 (sub_180211F00.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001EA04 @ 0x18001EA04 (sub_18001EA04.c)
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_18003D024 @ 0x18003D024 (sub_18003D024.c)
 *     sub_18003D0CC @ 0x18003D0CC (sub_18003D0CC.c)
 *     sub_18003D148 @ 0x18003D148 (sub_18003D148.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802055E8 @ 0x1802055E8 (sub_1802055E8.c)
 *     sub_1802059B0 @ 0x1802059B0 (sub_1802059B0.c)
 *     sub_180207068 @ 0x180207068 (sub_180207068.c)
 *     sub_1802072E4 @ 0x1802072E4 (sub_1802072E4.c)
 *     sub_180207F14 @ 0x180207F14 (sub_180207F14.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 *     sub_180209A70 @ 0x180209A70 (sub_180209A70.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_18020E298 @ 0x18020E298 (sub_18020E298.c)
 *     sub_18020E570 @ 0x18020E570 (sub_18020E570.c)
 *     sub_18020F1EC @ 0x18020F1EC (sub_18020F1EC.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 *     sub_180215494 @ 0x180215494 (sub_180215494.c)
 *     sub_180215970 @ 0x180215970 (sub_180215970.c)
 *     sub_18021CF84 @ 0x18021CF84 (sub_18021CF84.c)
 *     sub_18021D4C8 @ 0x18021D4C8 (sub_18021D4C8.c)
 *     sub_18021FAF0 @ 0x18021FAF0 (sub_18021FAF0.c)
 *     sub_1802220CC @ 0x1802220CC (sub_1802220CC.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_180599608 @ 0x180599608 (sub_180599608.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall sub_18021B360(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **),
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r15d
  unsigned int v10; // edi
  _DWORD *v11; // r13
  HMENU PopupMenu; // r12
  int v13; // ebx
  int v14; // r14d
  int v15; // r14d
  __int64 v16; // rcx
  void (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // r9
  char v18; // al
  HMENU v19; // rbx
  int v20; // r14d
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  UINT MenuDefaultItem; // r13d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  LPARAM v27; // rbx
  _QWORD *v28; // rax
  int v29; // eax
  char v30; // cl
  bool v31; // al
  HWND v32; // rbx
  int v33; // edi
  int SystemMetrics; // eax
  __int64 v35; // rdx
  _BOOL8 v36; // rdi
  void *v37; // rcx
  __int64 v38; // r8
  IUnknown *v39; // r14
  int v40; // r8d
  unsigned __int16 v41; // di
  int v42; // r13d
  int *v43; // r14
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // rbx
  unsigned __int64 i; // rdx
  void *v49; // rcx
  __int64 v50; // rdx
  void *v51; // rbx
  IUnknown *v53; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v56[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v57; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v60; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  int mii; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD mii_4[13]; // [rsp+A4h] [rbp-5Ch] BYREF
  char v65; // [rsp+110h] [rbp+10h] BYREF
  int v66; // [rsp+114h] [rbp+14h] BYREF
  int v67; // [rsp+118h] [rbp+18h] BYREF
  __int64 v68; // [rsp+120h] [rbp+20h] BYREF
  int x[2]; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+130h] [rbp+30h] BYREF
  IUnknown *v71; // [rsp+138h] [rbp+38h] BYREF
  __int64 hData; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  _QWORD v76[40]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v77[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 (__fastcall **v78)(); // [rsp+2B0h] [rbp+1B0h] BYREF
  int v79; // [rsp+2B8h] [rbp+1B8h]
  _WORD v80[80]; // [rsp+2BCh] [rbp+1BCh] BYREF
  __int64 v81; // [rsp+35Ch] [rbp+25Ch]
  char v82; // [rsp+364h] [rbp+264h]
  HMENU v83; // [rsp+368h] [rbp+268h]
  BOOL v84; // [rsp+370h] [rbp+270h]
  __int64 v85; // [rsp+378h] [rbp+278h] BYREF
  int v86; // [rsp+380h] [rbp+280h]
  WCHAR String1[80]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v4 = a3;
  *(_QWORD *)x = a4;
  if ( (qword_180705B40 & 0x400) != 0 )
    sub_180085790(a1, &stru_18064C160, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
  v9 = (**a2)(a2, &stru_18061F440, &punk);
  v10 = 0;
  if ( v9 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &iid, &ppv) < 0 )
    {
      v68 = 0LL;
      v66 = 4;
      v67 = 0;
      v9 = sub_1802059B0(&v68, &v67, &v66);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 24LL))(v68, a1);
        IUnknown_SetSite(punk, (IUnknown *)((v68 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v68 >> 64)));
      }
      sub_18001757C(&v68);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (_DWORD *)(a1 + 608);
    *(_QWORD *)(a1 + 608) = *(_QWORD *)x;
    if ( v9 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      sub_18003D024((__int64)v76, (__int64)"ContextMenu");
      v76[0] = off_1805D6758;
      sub_180215494((__int64)v76, *(__int64 *)x);
      v13 = sub_18021D4C8(a1) | v4;
      if ( GetKeyState(16) < 0 )
        v13 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &stru_180631D48,
             &v62) >= 0 )
      {
        v13 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      v14 = v13 | 0x20;
      if ( (v13 & 0x80u) != 0 )
        v14 = v13;
      v15 = v14 | 0x400;
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v15);
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v59 = 0LL;
        v17 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 552);
        if ( v17 )
        {
          (**v17)(*(_QWORD *)(a1 + 552), &stru_180621C40, &v59);
          v16 = v59;
        }
        v18 = 0;
        if ( *(_QWORD *)(a1 + 560) && (v15 & 0x80u) != 0 )
        {
          v66 = 0;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 64LL))(v16, &v66);
            v18 = v66;
          }
          if ( (v18 & 8) == 0 )
          {
            v19 = sub_1800BCBA0(hInstance, 0x104u);
            if ( v19 )
            {
              if ( v59
                && !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(), __int64))(*(_QWORD *)v59 + 56LL))(
                      v59,
                      a1,
                      &v78,
                      260LL) )
              {
                mii = 80;
                memset(mii_4, 0, 0x4CuLL);
                mii_4[0] = 16LL;
                *(_QWORD *)((char *)&mii_4[6] + 4) = &v78;
                SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v66 & 0x40) != 0 && (*(_QWORD *)(a1 + 672) || (int)sub_18002A3D4((_QWORD *)(a1 + 672)) >= 0) )
              {
                sub_18001EA04(v19);
                mii = 80;
                memset(mii_4, 0, 0x4CuLL);
                LODWORD(mii_4[0]) = 128;
                *(_QWORD *)((char *)&mii_4[8] + 4) = *(_QWORD *)(a1 + 672);
                if ( SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  sub_18001EA04(PopupMenu);
              }
              v10 = 1;
              Shell_MergeMenus(PopupMenu, v19, 0, 0x7900u, 0xFFFFFFFF, 1u);
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v19);
            }
            else
            {
              v9 = -2147024882;
            }
          }
        }
        if ( v9 >= 0 )
        {
          v20 = v15 & 0x80;
          if ( v20 )
          {
            v21 = *(_QWORD *)(a1 + 1216);
            if ( v21 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v21 + 304LL))(
                v21,
                PopupMenu,
                v10,
                a1 + 608);
          }
          sub_1802231E4(PopupMenu);
          if ( v59 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v59 + 48LL))(v59, a1, 2LL);
          IUnknown_SetSite(*(IUnknown **)(a1 + 568), 0LL);
          sub_180035558((__int64 *)(a1 + 568));
          v22 = punk;
          *(_QWORD *)(a1 + 576) = punk;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( (int)sub_18020E298(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 576), v24, &v60) >= 0 )
          {
            v67 = 1;
            sub_180005BB0(v60, word_180701B98, &v67, 4u);
            (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
          }
          if ( (qword_180705B40 & 0x400) != 0 )
            sub_180085790(v25, &stru_18064C0E0, v26, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
          v27 = 0LL;
          if ( *(_BYTE *)(a1 + 1036) )
            v27 = SetMessageExtraInfo(4283520896LL);
          v65 = 0;
          v28 = sub_180114470(0x20uLL);
          if ( v28 )
          {
            *v28 = 0LL;
            v28[1] = 0LL;
            v28[2] = 0LL;
            v28[3] = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          lpMem = v28;
          sub_180074260(dword_180705E88, 1u, 0);
          if ( lpMem )
          {
            v29 = sub_180207F14(a1, (__int64)lpMem, &v66);
            v30 = v65;
            if ( v29 >= 0 )
              v30 = 1;
            v65 = v30;
          }
          v56[0] = &v65;
          v56[1] = &lpMem;
          v56[2] = &v66;
          v57 = 1;
          hData = 0LL;
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          v31 = sub_18020F1EC() == 0;
          *(_BYTE *)(a1 + 1425) = v31;
          if ( v31 )
            sub_180598BFC((int)PopupMenu, *(_QWORD *)(a1 + 632), (int)x, 0, &hData);
          if ( *(_BYTE *)(a1 + 1036) )
          {
            SetMessageExtraInfo(v27);
            *(_BYTE *)(a1 + 1036) = 0;
          }
          v32 = *(HWND *)(a1 + 632);
          v33 = x[0];
          SystemMetrics = GetSystemMetrics(40);
          v36 = TrackPopupMenu(PopupMenu, SystemMetrics != 0 ? 266 : 258, v33, x[1], 0, v32, 0LL);
          if ( *(_BYTE *)(a1 + 1425) )
          {
            *(_BYTE *)(a1 + 1425) = 0;
            sub_180599608(PopupMenu, *(HWND *)(a1 + 632));
          }
          v57 = 0;
          sub_180207068((__int64)v56, v35);
          if ( v36 )
          {
            v37 = off_1806FE008;
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_1806506E0, v36);
          }
          if ( (qword_180705B40 & 4) != 0 )
            sub_180085790((__int64)v37, &stru_180649D70, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
          v79 = 0;
          v81 = 0LL;
          v82 = 0;
          v80[0] = 0;
          v78 = off_1805D67C8;
          v83 = PopupMenu;
          v84 = v36;
          v85 = 0LL;
          v86 = -1;
          if ( (unsigned int)(v36 - 30977) > 0x1FE )
          {
            sub_18021CF84(v37, v36, v80, 80LL);
          }
          else if ( (int)sub_180208D9C((__int64 *)punk, (int)v36 - 30977, String1, 80) >= 0 )
          {
            sub_180092E30(v80, 80LL, (__int64)String1);
          }
          v68 = 0LL;
          if ( v20 )
          {
            sub_180018090(&v68);
            sub_18008A994(a1, 1u, 0, &stru_18061F048, &v68);
          }
          sub_1800E89A4((__int64 *)&v71);
          v39 = v71;
          v54 = v71;
          sub_18020E570(
            &v53,
            v71,
            punk,
            (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((a1 + 200) & -(__int64)(a1 != 0)));
          v55 = v68;
          v77[0] = v53;
          v67 = 96;
          sub_1802055E8(&v67, v77, &v55, (__int64)&v78);
          if ( (v36 != MenuDefaultItem || (unsigned int)sub_1802220CC(a1)) && v36 )
          {
            if ( (unsigned int)(v36 - 30977) > 0x1FE )
            {
              v46 = *(_QWORD *)(a1 + 1216);
              if ( v46 )
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v46 + 312LL))(v46, v36);
            }
            else
            {
              v41 = v36 - 30977;
              v42 = 0;
              v43 = (int *)&unk_1805F6F70;
              do
              {
                if ( (__int64)v43 >= (__int64)&unk_1805F6F90 )
                  break;
                v44 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v43 - 1), -1, 1);
                if ( v44 == 2 )
                  v42 = *v43;
                v43 += 4;
              }
              while ( v44 == 3 );
              if ( v42 )
                sub_18020ACD0(v53, v42, v40, v68);
              if ( StrCmpICW(String1, L"rename") )
              {
                mii = 104;
                memset(mii_4, 0, 0x64uLL);
                *(_QWORD *)((char *)mii_4 + 4) = *(_QWORD *)(a1 + 624);
                *(_QWORD *)((char *)&mii_4[1] + 4) = v41;
                HIDWORD(mii_4[4]) = 1;
                *(_QWORD *)((char *)&mii_4[11] + 4) = *(_QWORD *)x;
                LODWORD(mii_4[0]) = 603979776;
                sub_1802148F4(mii_4);
                sub_18021FAF0(a1, punk, &mii);
              }
              else
              {
                sub_180209A70(a1 + 8, v45);
              }
              v39 = v54;
            }
          }
          sub_180035558((__int64 *)(a1 + 576));
          if ( v59 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v59 + 48LL))(v59, a1, 1LL);
          sub_18001757C((__int64 *)&v53);
          if ( v39 )
          {
            v71 = 0LL;
            sub_180056380((__int64)v39);
          }
          sub_180018090(&v68);
          sub_18001757C(&v85);
          v47 = 0LL;
          for ( i = v73; v47 < i; ++v47 )
          {
            v49 = *(void **)(hData + 8 * v47);
            if ( v49 )
            {
              sub_1802072E4(v49);
              i = v73;
            }
          }
          sub_180038654((__int64)&hData);
          sub_180038654((__int64)&hData);
          v51 = lpMem;
          lpMem = 0LL;
          if ( v51 )
          {
            sub_18005FF64((__int64)v51, v50);
            sub_18011498C(v51);
          }
          v11 = (_DWORD *)(a1 + 608);
        }
        sub_180034C40(&v59);
      }
      DestroyMenu(PopupMenu);
      if ( *(_DWORD *)v76[6] == 1 )
        sub_180215970((__int64)v76);
      v76[0] = off_1805D6758;
      sub_18003D148(v76);
      sub_18003D0CC((__int64)v76);
    }
    else
    {
      v9 = -2147024882;
    }
    *v11 = 0;
    *(_DWORD *)(a1 + 612) = 0;
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (qword_180705B40 & 4) != 0 )
    sub_180085790(v7, &stru_180649C20, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
  return (unsigned int)v9;
}
