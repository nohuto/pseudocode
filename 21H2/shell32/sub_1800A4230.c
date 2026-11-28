/*
 * XREFs of sub_1800A4230 @ 0x1800A4230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003368 @ 0x180003368 (sub_180003368.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001EA04 @ 0x18001EA04 (sub_18001EA04.c)
 *     sub_18001FD90 @ 0x18001FD90 (sub_18001FD90.c)
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B2BC @ 0x18004B2BC (sub_18004B2BC.c)
 *     sub_18004B360 @ 0x18004B360 (sub_18004B360.c)
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180064A3C @ 0x180064A3C (sub_180064A3C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_1800A4044 @ 0x1800A4044 (sub_1800A4044.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800C6A54 @ 0x1800C6A54 (sub_1800C6A54.c)
 *     sub_1800C84E8 @ 0x1800C84E8 (sub_1800C84E8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023C588 @ 0x18023C588 (sub_18023C588.c)
 *     sub_18023DDE4 @ 0x18023DDE4 (sub_18023DDE4.c)
 *     AssocElemCreateForKey @ 0x18024E2A0 (AssocElemCreateForKey.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_18031F1E8 @ 0x18031F1E8 (sub_18031F1E8.c)
 *     sub_18031F364 @ 0x18031F364 (sub_18031F364.c)
 *     sub_180484BE8 @ 0x180484BE8 (sub_180484BE8.c)
 *     sub_180484CD4 @ 0x180484CD4 (sub_180484CD4.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1800A4230(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT a5, unsigned int a6)
{
  HMENU v7; // r14
  __int64 v8; // rbx
  int v9; // edi
  int v10; // r13d
  __int16 v11; // r15
  bool v12; // r12
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 *v15; // rbx
  int v16; // eax
  int v17; // r14d
  int v19; // r14d
  WCHAR *v20; // rax
  __int64 v21; // r14
  _DWORD *v22; // r12
  IUnknown *v23; // r13
  __int64 v24; // rax
  int i; // r14d
  _DWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rax
  int *v31; // rax
  int v32; // ecx
  int v33; // r14d
  int v34; // r14d
  __int64 v35; // r13
  int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // r14d
  BOOL v39; // eax
  int v40; // eax
  bool v41; // r12
  unsigned int v42; // r8d
  void *v43; // rbx
  __int64 v44; // rax
  int v45; // eax
  int v46; // ecx
  __int64 v47; // rax
  void *v48; // rbx
  int v49; // edx
  int v50; // r9d
  char v51; // al
  __int64 v52; // rbx
  __int64 v53; // r12
  int (__fastcall ***v54)(_QWORD, void *, __int64 *); // rcx
  __int64 v55; // rax
  BOOL v56; // ebx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // eax
  void *v61; // r9
  __int64 v62; // rdx
  WCHAR *v63; // rcx
  signed __int64 v64; // r8
  WCHAR v65; // ax
  WCHAR *v66; // rax
  __int64 v67; // rax
  int v68; // ebx
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rbx
  LPWSTR v76; // rcx
  __int64 v77; // rax
  int v78; // eax
  UINT v79; // ecx
  UINT fState; // eax
  UINT MenuItemCount; // ebx
  HMENU v82; // rbx
  int v83; // eax
  __int64 v84; // rax
  HMENU PopupMenu; // r15
  int v86; // eax
  int v87; // r13d
  unsigned int v88; // r12d
  int v89; // r13d
  UINT v90; // edx
  char v91; // r15
  int v92; // eax
  int v93; // r13d
  bool v94; // r15
  UINT v95; // r12d
  __int64 v96; // rdx
  bool v97; // al
  __int64 v98; // rax
  UINT v99; // edx
  bool v100; // al
  int v101; // esi
  int *v102; // rax
  bool v103; // [rsp+40h] [rbp-C0h]
  char v104; // [rsp+41h] [rbp-BFh]
  char v105; // [rsp+42h] [rbp-BEh]
  char v106; // [rsp+43h] [rbp-BDh]
  char v107; // [rsp+44h] [rbp-BCh]
  bool inserted; // [rsp+45h] [rbp-BBh]
  bool v109; // [rsp+46h] [rbp-BAh]
  int v110; // [rsp+48h] [rbp-B8h]
  UINT uItem; // [rsp+4Ch] [rbp-B4h]
  bool v112; // [rsp+50h] [rbp-B0h]
  UINT v113; // [rsp+54h] [rbp-ACh]
  int v114; // [rsp+58h] [rbp-A8h] BYREF
  UINT v115; // [rsp+5Ch] [rbp-A4h]
  int v116; // [rsp+60h] [rbp-A0h]
  HMENU hMenu; // [rsp+68h] [rbp-98h]
  __int64 v118; // [rsp+70h] [rbp-90h]
  int v119; // [rsp+78h] [rbp-88h]
  UINT v120; // [rsp+7Ch] [rbp-84h]
  __int64 v121; // [rsp+80h] [rbp-80h]
  __int64 v122; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v123[2]; // [rsp+90h] [rbp-70h] BYREF
  HBITMAP v124; // [rsp+98h] [rbp-68h] BYREF
  char v125[8]; // [rsp+A0h] [rbp-60h] BYREF
  void *v126; // [rsp+A8h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v128; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v130; // [rsp+C8h] [rbp-38h] BYREF
  MENUITEMINFOW mi; // [rsp+D0h] [rbp-30h] BYREF
  int v132; // [rsp+120h] [rbp+20h] BYREF
  __int64 v133; // [rsp+128h] [rbp+28h] BYREF
  LPWSTR pszIconFile; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v135; // [rsp+138h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+140h] [rbp+40h] BYREF
  __int64 v137; // [rsp+148h] [rbp+48h] BYREF
  int v138; // [rsp+150h] [rbp+50h] BYREF
  char v139; // [rsp+154h] [rbp+54h]
  LPVOID v140; // [rsp+158h] [rbp+58h] BYREF
  int v141; // [rsp+160h] [rbp+60h] BYREF
  int v142; // [rsp+164h] [rbp+64h] BYREF
  void *ppv; // [rsp+168h] [rbp+68h] BYREF
  char v144[16]; // [rsp+170h] [rbp+70h] BYREF
  _WORD v145[80]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR pszStr1[64]; // [rsp+220h] [rbp+120h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v115 = a4;
  v120 = a3;
  v7 = a2;
  hMenu = a2;
  v8 = a1;
  v118 = a1;
  LOWORD(v9) = 0;
  if ( SHQueryValueExW(*(HKEY *)(a1 + 112), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v106 = 1;
  }
  else
  {
    v106 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  v116 = 0;
  v10 = 0;
  v110 = 0;
  v11 = 0;
  v119 = 0;
  uItem = a3;
  v12 = 0;
  v103 = 0;
  *(_DWORD *)(v8 + 160) = v115;
  *(_DWORD *)(v8 + 164) = a6;
  v109 = SHQueryValueExW(*(HKEY *)(v8 + 112), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v104 = 0;
  v113 = v115;
  if ( v115 <= a5 )
  {
    v14 = v8 - 8;
    v121 = v8 - 8;
    while ( 1 )
    {
      v15 = (__int64 *)(v14 + 128);
      if ( !*(_QWORD *)(v14 + 128) && *(_QWORD *)(v14 + 120) )
      {
        if ( !*(_QWORD *)(v14 + 112) )
        {
          sub_180018090((__int64 *)(v14 + 112));
          v16 = AssocElemCreateForKey(&xmmword_18061F9F8, *(_QWORD *)(v14 + 120), &xmmword_18061F9A8, v14 + 112);
          v17 = v16;
          if ( v16 < 0 )
          {
            sub_1800D1940(retaddr, 409LL, "shell\\shell32\\assocmenu.cpp", (unsigned int)v16);
            goto LABEL_52;
          }
        }
        v19 = *(_DWORD *)(v14 + 172) & 4;
        if ( !v19 )
        {
          v19 = 0;
          if ( IUnknown_QueryService(*(IUnknown **)(v14 + 72), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0 )
          {
            v19 = sub_18023DDE4(ppvOut);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          if ( v19 )
            *(_DWORD *)(v14 + 172) |= 4u;
        }
        v20 = L"Explore open";
        if ( !v19 )
          v20 = (WCHAR *)L"open";
        pszIconFile = v20;
        v21 = *(_QWORD *)(v14 + 120);
        v137 = v21;
        v22 = *(_DWORD **)(v14 + 112);
        v23 = (IUnknown *)(v14 + 24);
        v24 = sub_1800C51B0(192LL);
        *v15 = v24;
        if ( v24 )
        {
          ppv = 0LL;
          if ( IUnknown_GetSite(v23, &iid, &ppv) >= 0 )
          {
            for ( i = 0; ; ++i )
            {
              v26 = (_DWORD *)*v15;
              v27 = *v15 ? *v26 : 0;
              if ( i >= v27 )
                break;
              v28 = sub_180040E20((__int64)v26, i);
              v29 = v28;
              if ( v28 )
              {
                IUnknown_SetSite(*(IUnknown **)(v28 + 144), v23);
                IUnknown_SetSite(*(IUnknown **)(v29 + 176), v23);
              }
            }
            v15[2] = (__int64)v23;
            v21 = v137;
          }
          v30 = v15[1];
          if ( (_DWORD *)v30 != v22 )
          {
            if ( v22 )
            {
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v22 + 8LL))(v22);
              v30 = v15[1];
            }
            v122 = v30;
            v15[1] = (__int64)v22;
            sub_180018090(&v122);
          }
          sub_1800C6A54(v15, v21, pszIconFile);
          sub_18001757C((__int64 *)&ppv);
        }
        v31 = (int *)*v15;
        if ( *v15 )
          v32 = *v31;
        else
          v32 = 0;
        if ( !v32 )
          goto LABEL_55;
        if ( v31 )
          v33 = *v31;
        else
          v33 = 0;
        v34 = v33 - 1;
        if ( v34 >= 0 )
        {
          v35 = v121;
          do
          {
            if ( (unsigned int)sub_1800A573C(v35, (unsigned int)v34) )
              sub_18001FD90(v15, (unsigned int)v34);
            --v34;
          }
          while ( v34 >= 0 );
        }
      }
      if ( *v15 )
        v36 = *(_DWORD *)*v15;
      else
        v36 = 0;
      if ( !v36 )
      {
        v17 = -2147467259;
LABEL_52:
        if ( v17 < 0 )
          goto LABEL_55;
      }
      if ( *v15 )
      {
        v37 = *(_DWORD *)*v15;
        goto LABEL_56;
      }
LABEL_55:
      v37 = 0;
LABEL_56:
      v38 = v113 - v115;
      if ( v113 - v115 >= v37 )
        goto LABEL_181;
      v133 = 0LL;
      v14 = v121;
      if ( *(_QWORD *)(v121 + 96)
        || *(_QWORD *)(v121 + 88)
        || (v39 = sub_18004B5B8(v121, v38, (__int64)L"CurrentFolderAsSelection"), LOBYTE(v13) = 1, !v39) )
      {
        LOBYTE(v13) = 0;
      }
      sub_1800A5240(v14, &v133, v13);
      v40 = sub_1800A4044(v14, v38);
      v41 = v40 != 0;
      v112 = v40 != 0;
      if ( (a6 & 0x4000) != 0 && v40 )
        goto LABEL_63;
      v114 = 0;
      if ( (*(_BYTE *)(v14 + 172) & 0x20) != 0 )
      {
LABEL_79:
        v51 = 0;
        goto LABEL_80;
      }
      pv = 0LL;
      v42 = dword_180706F18;
      if ( (dword_180706F18 & 4) == 0 )
      {
        v122 = *(_QWORD *)sub_1800C84E8(&dword_180706F18, v125);
        v42 = v122;
      }
      v138 = 4;
      v139 = 3;
      sub_180121908((unsigned int)&unk_180706F20, 5643234, (v42 >> 10) & 1, (v42 >> 11) & 1, (__int64)&v138, 1, 3, 1LL);
      CoTaskMemFree(0LL);
      v43 = 0LL;
      pv = 0LL;
      if ( *(_QWORD *)(sub_180040E20(*(_QWORD *)(v14 + 128), v38) + 8) )
      {
        v44 = sub_180040E20(*(_QWORD *)(v14 + 128), v38);
        v45 = sub_18004C924(*(HKEY *)(v44 + 8), 0LL, L"DefaultAppliesTo", 2u, &pv);
        v46 = 0;
        if ( v45 < 0 )
          v46 = v45;
        if ( v46 >= 0 )
          goto LABEL_73;
        v43 = pv;
      }
      CoTaskMemFree(v43);
      v47 = sub_180040E20(*(_QWORD *)(v14 + 128), v38);
      if ( (int)sub_18004C924(*(HKEY *)(v47 + 8), 0LL, L"DefaultAppliesTo", 2u, &pv) < 0 )
      {
        v48 = pv;
        goto LABEL_78;
      }
LABEL_73:
      v48 = pv;
      if ( *(_WORD *)pv )
      {
        if ( (unsigned int)sub_180003368(v14) == 1 )
          sub_18023C588(*(_QWORD *)(v14 + 96), v49, (_DWORD)v48, v50, (__int64)&v114);
      }
      else
      {
        v114 = 1;
      }
LABEL_78:
      CoTaskMemFree(v48);
      v51 = 1;
      if ( !v114 )
        goto LABEL_79;
LABEL_80:
      v107 = v51;
      if ( (a6 & 1) == 0 || !v41 && (v51 || GetMenuDefaultItem(hMenu, 0x400u, 0) == -1) )
      {
        v52 = v133;
        v53 = v118;
        v54 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(sub_180040E20(*(_QWORD *)(v118 + 120), v38) + 144);
        if ( v54 && (**v54)(v54, &unk_18061B648, &v128) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v128 + 24LL))(v128, v52);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
        }
        v55 = sub_180040E20(*(_QWORD *)(v53 + 120), v38);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v55 + 144) + 72LL))(*(_QWORD *)(v55 + 144), &v132);
        if ( (v132 & 8) != 0 )
        {
          InsertMenuW(hMenu, v110 + v120, 0xC00u, 0LL, 0LL);
          ++v110;
LABEL_178:
          if ( v133 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v133 + 16LL))(v133);
          goto LABEL_180;
        }
        v56 = 0;
        if ( (int)sub_1800A5448(v14, v38) >= 0 && (unsigned int)sub_1800A58DC(v14, (a6 >> 8) & 1, v38) )
        {
          v137 = 0LL;
          LOBYTE(v57) = sub_18004B2BC(v14, v38);
          sub_1800A5240(v14, &v137, v57);
          if ( (a6 & 0x800) != 0 )
          {
            v58 = sub_18004B360(v14, v38);
            v56 = (int)sub_180092E30(v145, 80LL, v58) >= 0;
          }
          else
          {
            v140 = 0LL;
            v59 = sub_180040E20(*(_QWORD *)(v14 + 128), v38);
            v60 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(v59 + 144) + 24LL))(
                    *(_QWORD *)(v59 + 144),
                    v137,
                    &v140);
            v61 = v140;
            if ( v60 >= 0 && *(_WORD *)v140 )
            {
              v62 = 80LL;
              v63 = v145;
              v64 = (_BYTE *)v140 - (_BYTE *)v145;
              do
              {
                if ( v62 == -2147483566 )
                  break;
                v65 = *(WCHAR *)((char *)v63 + v64);
                if ( !v65 )
                  break;
                *v63++ = v65;
                --v62;
              }
              while ( v62 );
              v66 = v63 - 1;
              if ( v62 )
                v66 = v63;
              *v66 = 0;
              if ( v62 )
                v56 = 1;
            }
            v140 = 0LL;
            CoTaskMemFree(v61);
          }
          if ( v137 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
        }
        if ( !v56 )
          goto LABEL_178;
        mi.cbSize = 80;
        memset(&mi.fMask, 0, 0x4CuLL);
        *(_QWORD *)&mi.fMask = 323LL;
        mi.wID = v113;
        mi.dwTypeData = v145;
        mi.cch = 80;
        if ( (a6 & 1) == 0 )
        {
          pszIconFile = 0LL;
          v67 = sub_180040E20(*(_QWORD *)(v53 + 120), v38);
          if ( (*(int (__fastcall **)(_QWORD, __int64, LPWSTR *))(**(_QWORD **)(v67 + 144) + 32LL))(
                 *(_QWORD *)(v67 + 144),
                 v133,
                 &pszIconFile) < 0 )
          {
            if ( (v132 & 0x10) != 0 )
            {
              v75 = v118;
              if ( *(_QWORD *)(v118 + 184) || (int)sub_18002A3D4((_QWORD *)(v118 + 184)) >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = *(HBITMAP *)(v75 + 184);
LABEL_116:
                v104 = 1;
              }
            }
          }
          else
          {
            v68 = v132 & 0x10;
            v69 = PathParseIconLocationW(pszIconFile);
            CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v69, v68 != 0 ? 512 : 1024);
            if ( CachedImageIndexW != -1 )
            {
              v123[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v71, v70) + 56);
              v123[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v123[0], v73) + 60);
              if ( (int)sub_18002A470(0LL, CachedImageIndexW, v74, v123, &v124) >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = v124;
                sub_180484BE8(v53 + 120, v38);
                goto LABEL_116;
              }
            }
          }
          v76 = pszIconFile;
          pszIconFile = 0LL;
          CoTaskMemFree(v76);
        }
        mi.fState = 0;
        v77 = sub_180040E20(*(_QWORD *)(v53 + 120), v38);
        v78 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, unsigned int *))(**(_QWORD **)(v77 + 144) + 56LL))(
                *(_QWORD *)(v77 + 144),
                v133,
                ((a6 >> 10) & 1) == 0,
                &v135);
        v13 = (unsigned int)v78;
        v114 = v78;
        if ( v78 < 0 )
        {
          fState = mi.fState;
          if ( (_DWORD)v13 == -2147483638 )
            fState = 3;
          mi.fState = fState;
        }
        else
        {
          v79 = mi.fState;
          if ( (v135 & 1) != 0 )
            v79 = 3;
          mi.fState = v79;
          if ( (v135 & 4) != 0 )
          {
            mi.fState = v135 & 8 | v79;
            v104 = 1;
          }
        }
        MenuItemCount = v110 + v120;
        if ( (int)v13 >= 0 && (v135 & 2) == 0 || (_DWORD)v13 == -2147483638 )
        {
          v105 = 0;
          v142 = 128;
          if ( (int)sub_1800A5A30(v53 + 120, v38, 0LL, L"Position", 0LL, pszStr1, &v142) >= 0 )
          {
            if ( StrCmpICW(pszStr1, L"Bottom") )
            {
              if ( !StrCmpICW(pszStr1, L"Top") )
                MenuItemCount = 0;
            }
            else if ( IUnknown_QueryService(*(IUnknown **)(v118 + 64), &stru_18061FB18, &stru_18061F440, &v126) >= 0 )
            {
              if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))v126)(v126, &stru_180634160, &v129) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v129 + 24LL))(v129, &v141, v144) >= 0 )
                {
                  v82 = hMenu;
                  v83 = sub_1802527B4(hMenu);
                  if ( v83 == -1 )
                    MenuItemCount = GetMenuItemCount(v82);
                  else
                    MenuItemCount = v83 - 1;
                  v105 = 1;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 16LL))(v129);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v126 + 16LL))(v126);
            }
          }
          if ( (v132 & 1) != 0 )
          {
            v84 = sub_180040E20(*(_QWORD *)(v53 + 120), v38);
            if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v84 + 144) + 80LL))(
                   *(_QWORD *)(v84 + 144),
                   &v130) >= 0 )
            {
              PopupMenu = CreatePopupMenu();
              if ( PopupMenu )
              {
                v86 = sub_18031F364(v14);
                v87 = v119;
                v88 = v86 + 16 * v119;
                if ( InsertMenuW(PopupMenu, 0, 0x400u, v88 + v115, &pszStart) )
                {
                  sub_180484CD4(v118 + 120, v38, v88, v130, PopupMenu);
                  mi.fMask |= 4u;
                  mi.hSubMenu = PopupMenu;
                  v119 = v87 + 1;
                }
                else
                {
                  DestroyMenu(PopupMenu);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 16LL))(v130);
            }
          }
          v89 = v110;
          if ( (v110 || !v109) && (int)sub_1800A5A30(v118 + 120, v38, 0LL, L"SeparatorBefore", 0LL, 0LL, 0LL) < 0 )
          {
            v91 = v105;
          }
          else
          {
            v90 = MenuItemCount++;
            InsertMenuW(hMenu, v90, 0xC00u, 0LL, 0LL);
            v91 = v105;
            if ( !v105 )
              v89 = v110 + 1;
          }
          inserted = InsertMenuItemW(hMenu, MenuItemCount, 1, &mi);
          v92 = v89 + 1;
          if ( v91 )
            v92 = v89;
          v93 = v92;
          v110 = v92;
          v94 = v112;
          if ( v116 )
            v94 = v103;
          v95 = MenuItemCount;
          if ( v116 )
            v95 = uItem;
          ++v116;
          if ( (int)sub_1800A5A30(v118 + 120, v38, 0LL, L"SeparatorAfter", 0LL, 0LL, 0LL) >= 0 )
          {
            InsertMenuW(hMenu, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
            v110 = v93;
            if ( !v105 )
              v110 = v93 + 1;
          }
          if ( v107 && v106 )
            SetMenuDefaultItem(hMenu, MenuItemCount, 0x400u);
          v97 = inserted;
          if ( !inserted && mi.hSubMenu )
          {
            DestroyMenu(mi.hSubMenu);
            v97 = 0;
          }
          uItem = v95;
          v103 = v94;
          v14 = v121;
          if ( v114 == -2147483638 )
          {
            uItem = v95;
            v103 = v94;
            if ( v97 )
            {
              uItem = v95;
              v103 = v94;
              if ( (int)sub_18031F1E8(v121, v96, v113, v38) < 0 )
              {
                v98 = sub_180040E20(*(_QWORD *)(v118 + 120), v38);
                uItem = v95;
                v103 = v94;
                if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(v98 + 144) + 56LL))(
                       *(_QWORD *)(v98 + 144),
                       v133,
                       1LL,
                       &v135) >= 0 )
                {
                  v13 = v135;
                  v99 = (v135 & 3) != 0 ? mi.fState : 0;
                  mi.fState = v99;
                  v100 = (v135 & 3) == 0;
                  if ( (v135 & 4) != 0 )
                  {
                    v13 = v135 & 8;
                    mi.fState = v13 | v99;
                    v104 = 1;
                    v100 = 1;
                  }
                  uItem = v95;
                  v103 = v94;
                  if ( v100 )
                  {
                    SetMenuItemInfoW(hMenu, MenuItemCount, 1, &mi);
                    uItem = v95;
                    v103 = v94;
                  }
                }
              }
            }
          }
        }
        goto LABEL_178;
      }
LABEL_63:
      sub_180006170(&v133);
LABEL_180:
      if ( ++v113 > a5 )
      {
LABEL_181:
        v8 = v118;
        v7 = hMenu;
        v11 = v119;
        v10 = v110;
        v12 = v103;
        break;
      }
    }
  }
  v101 = v116;
  if ( v109 && v116 )
    InsertMenuW(v7, v10 + v120, 0xC00u, 0LL, 0LL);
  if ( v104 )
    sub_18001EA04(v7);
  if ( v101
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (a6 & 0x2020) == 0
    && v106
    && !v12
    && !sub_18004B5B8(v8 - 8, 0LL, (__int64)L"NeverDefault")
    && (unsigned int)sub_180064A3C(v8 + 120, *(HKEY *)(v8 + 112)) )
  {
    SetMenuDefaultItem(v7, uItem, 0x400u);
  }
  if ( (int)sub_1800A5448(v8 - 8, 0LL) >= 0 )
  {
    v102 = *(int **)(v8 + 120);
    if ( v102 )
      v9 = *v102;
  }
  return (unsigned __int16)(v9 + 16 * v11);
}
