/*
 * XREFs of sub_180221048 @ 0x180221048
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_1802081A0 @ 0x1802081A0 (sub_1802081A0.c)
 *     sub_180208200 @ 0x180208200 (sub_180208200.c)
 *     sub_180213CC0 @ 0x180213CC0 (sub_180213CC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 *     sub_18005FC70 @ 0x18005FC70 (sub_18005FC70.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800A80D0 @ 0x1800A80D0 (sub_1800A80D0.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_1800D0110 @ 0x1800D0110 (sub_1800D0110.c)
 *     sub_1800D42E0 @ 0x1800D42E0 (sub_1800D42E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202D24 @ 0x180202D24 (sub_180202D24.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 *     sub_1802099F0 @ 0x1802099F0 (sub_1802099F0.c)
 *     sub_180209A70 @ 0x180209A70 (sub_180209A70.c)
 *     sub_18020ABE0 @ 0x18020ABE0 (sub_18020ABE0.c)
 *     sub_18020BD50 @ 0x18020BD50 (sub_18020BD50.c)
 *     sub_18020D42C @ 0x18020D42C (sub_18020D42C.c)
 *     sub_18020D4A4 @ 0x18020D4A4 (sub_18020D4A4.c)
 *     sub_18020D594 @ 0x18020D594 (sub_18020D594.c)
 *     sub_18020E400 @ 0x18020E400 (sub_18020E400.c)
 *     sub_18020EFC4 @ 0x18020EFC4 (sub_18020EFC4.c)
 *     sub_18020F56C @ 0x18020F56C (sub_18020F56C.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 *     sub_180214EE0 @ 0x180214EE0 (sub_180214EE0.c)
 *     sub_180216A9C @ 0x180216A9C (sub_180216A9C.c)
 *     sub_1802190FC @ 0x1802190FC (sub_1802190FC.c)
 *     sub_1802194F0 @ 0x1802194F0 (sub_1802194F0.c)
 *     sub_1802195C8 @ 0x1802195C8 (sub_1802195C8.c)
 *     sub_180219B0C @ 0x180219B0C (sub_180219B0C.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_18021D0E8 @ 0x18021D0E8 (sub_18021D0E8.c)
 *     sub_18021FAF0 @ 0x18021FAF0 (sub_18021FAF0.c)
 *     sub_1802201D8 @ 0x1802201D8 (sub_1802201D8.c)
 *     sub_1802204AC @ 0x1802204AC (sub_1802204AC.c)
 *     sub_180220608 @ 0x180220608 (sub_180220608.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 *     sub_180224850 @ 0x180224850 (sub_180224850.c)
 *     sub_1802F3AC8 @ 0x1802F3AC8 (sub_1802F3AC8.c)
 *     sub_1802F3B44 @ 0x1802F3B44 (sub_1802F3B44.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 *     sub_180583AA0 @ 0x180583AA0 (sub_180583AA0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180221048(IUnknown *punkSite, void *a2, __int64 a3)
{
  unsigned __int16 v4; // ax
  int v6; // esi
  unsigned int v7; // edi
  __int64 *v8; // r15
  struct IUnknownVtbl *v9; // rcx
  struct IUnknownVtbl *v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  int v18; // r15d
  __int64 v19; // rdi
  int *v20; // rdi
  int v21; // eax
  void *v22; // rcx
  void (*v23)(void); // rax
  unsigned int v24; // edi
  unsigned int v25; // edi
  unsigned int v26; // edi
  unsigned int v27; // edi
  unsigned int v28; // edi
  __int64 v29; // rdx
  unsigned int v30; // eax
  _DWORD *v31; // rcx
  const char *v32; // rdx
  IID *v33; // rcx
  struct IUnknownVtbl *v34; // rcx
  struct IUnknownVtbl *v35; // rcx
  __int64 v36; // rdx
  HWND DesktopWindow; // rdi
  __int64 v38; // r8
  _WORD *v39; // rdx
  __int16 v40; // ax
  _WORD *v41; // rax
  __int64 v42; // r8
  const OLECHAR *v43; // rcx
  __int16 v44; // dx
  struct IUnknownVtbl *v45; // rcx
  struct IUnknownVtbl *v46; // rcx
  const PROPERTYKEY *v47; // rdx
  _BOOL8 v48; // r8
  const int *v49; // rdx
  __int64 v50; // r8
  unsigned int v51; // r14d
  unsigned int v52; // r10d
  int *v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  HCURSOR CursorW; // rax
  HCURSOR v57; // rdi
  struct IUnknownVtbl *v58; // rcx
  struct IUnknownVtbl *v59; // rcx
  int v60; // eax
  struct IUnknownVtbl *v61; // rcx
  __int64 v62; // rdx
  unsigned int v64; // edx
  __int64 *lpVtbl; // r15
  __int64 v66; // rdx
  struct IUnknownVtbl *v67; // rcx
  int v68; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v69[27]; // [rsp+34h] [rbp-CCh] BYREF
  void *v70[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 Points; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v72[10]; // [rsp+C0h] [rbp-40h] BYREF
  int v73; // [rsp+D4h] [rbp-2Ch]
  _BYTE v74[520]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v75[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v4 = (unsigned __int16)a2;
  v70[0] = a2;
  v6 = 0;
  while ( 1 )
  {
    v7 = v4;
    if ( (unsigned int)v4 - 31492 <= 0xFB || (unsigned int)v4 - 30211 <= 0xFC )
    {
      sub_1802195C8((__int64)punkSite, v4);
      return 1LL;
    }
    if ( (unsigned int)v4 - 31744 > 0x2F )
    {
      if ( (unsigned int)v4 - 30464 <= 0x200 )
      {
        lpVtbl = (__int64 *)punkSite[71].lpVtbl;
        if ( lpVtbl )
        {
          (*(void (__fastcall **)(struct IUnknownVtbl *))(*lpVtbl + 8))(punkSite[71].lpVtbl);
          sub_180208D9C(lpVtbl, v7 - 30464, pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v68 = 104;
            memset(v69, 0, 0x64uLL);
            *(IUnknown *)&v69[1] = punkSite[78];
            *(_QWORD *)&v69[3] = (unsigned __int16)(v7 - 30464);
            v69[9] = 1;
            v69[0] = 0x4000000;
            v67 = punkSite[152].lpVtbl;
            if ( v67
              && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _QWORD, void **))v67->QueryInterface
                  + 32))(
                   v67,
                   0xFFFFFFFFLL,
                   1LL,
                   0LL,
                   v70) >= 0
              && LODWORD(v70[0]) != -1
              && (int)sub_18020BD50((__int64)&punkSite[33], (unsigned int)v70[0], &Points) >= 0 )
            {
              MapWindowPoints((HWND)punkSite[80].lpVtbl, 0LL, (LPPOINT)&Points, 2u);
              v69[23] = ((int)Points + DWORD2(Points)) / 2;
              v69[24] = (HIDWORD(Points) + DWORD1(Points)) / 2;
              v69[0] |= 0x20000000u;
            }
            sub_1802148F4(v69);
            if ( !(unsigned int)sub_180224850(punkSite, 4LL, 0LL) )
              sub_18021FAF0((__int64)punkSite, (__int64)lpVtbl, (__int64)&v68);
          }
          else
          {
            sub_180209A70((__int64)&punkSite[1], v66);
          }
          IUnknown_SetSite((IUnknown *)lpVtbl, 0LL);
          (*(void (__fastcall **)(__int64 *))(*lpVtbl + 16))(lpVtbl);
          sub_180035558((__int64 *)&punkSite[71]);
        }
        return 0LL;
      }
      if ( (unsigned int)v4 - 29184 <= 0xFF && punkSite[105].lpVtbl )
      {
        if ( !(unsigned int)sub_180224850(punkSite, 4LL, 0LL) )
        {
          v9 = punkSite[105].lpVtbl;
          if ( v9 )
            (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v9->QueryInterface + 3))(
              v9,
              2LL,
              v7 - 29184);
        }
        return 0LL;
      }
    }
    else
    {
      v8 = (__int64 *)&punkSite[173];
      if ( punkSite[173].lpVtbl )
      {
        v68 = 104;
        memset(v69, 0, 0x64uLL);
        *(IUnknown *)&v69[1] = punkSite[78];
        *(_QWORD *)&v69[3] = (unsigned __int16)(v7 - 31744);
        v69[9] = 1;
        v69[0] = 0x4000000;
        sub_18021FAF0((__int64)punkSite, *v8, (__int64)&v68);
        IUnknown_SetSite((IUnknown *)*v8, 0LL);
        sub_180035558((__int64 *)&punkSite[173]);
      }
    }
    if ( v7 > 0x7053 )
      break;
    if ( v7 == 28755 )
    {
      v35 = punkSite[152].lpVtbl;
      if ( !v35 )
        return 0LL;
      v23 = (void (*)(void))*((_QWORD *)v35->QueryInterface + 45);
      goto LABEL_62;
    }
    if ( v7 <= 0x702D )
    {
      if ( v7 < 0x7029 )
      {
        if ( v7 > 0x701B )
        {
          if ( v7 == 28700 )
            goto LABEL_81;
          if ( v7 <= 0x701D )
            goto LABEL_70;
          if ( v7 <= 0x701F )
          {
            if ( ((__int64)punkSite[100].lpVtbl & 0x20) == 0 )
            {
              if ( (unsigned int)sub_180224850(punkSite, 4LL, 0LL) || (int)sub_18008AB84((__int64)punkSite, 1, v70) < 0 )
                return 0LL;
              if ( v7 == 28702 )
              {
                v32 = "copyto";
                v33 = (IID *)&unk_180637758;
              }
              else
              {
                v32 = "moveto";
                v33 = (IID *)&stru_1806376F8;
              }
              sub_1802204AC(v33, (__int64)v32, (__int64 *)v70[0], punkSite);
              v22 = v70[0];
              goto LABEL_61;
            }
          }
          else
          {
            if ( v7 != 28704 )
              goto LABEL_70;
            if ( ((__int64)punkSite[100].lpVtbl & 0x20) == 0 )
            {
              sub_1802F3AC8(punkSite + 25);
              return 0LL;
            }
          }
        }
        else
        {
          if ( v7 != 28699 )
          {
            if ( v7 < 0x7010 )
              goto LABEL_70;
            if ( v7 > 0x7011 )
            {
              if ( v7 == 28691 )
              {
                if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
                  return 0LL;
              }
              else if ( v7 <= 0x7017 )
              {
                goto LABEL_70;
              }
            }
LABEL_81:
            if ( !(unsigned int)sub_180224850(punkSite, 4LL, 0LL) && !(unsigned int)sub_1802190FC(punkSite, v7) && a3 )
            {
              v30 = 0;
              v31 = dword_180650580;
              while ( *v31 != v7 )
              {
                ++v30;
                v31 += 2;
                if ( v30 >= 5 )
                  goto LABEL_105;
              }
              v6 = dword_180650580[2 * v30 + 1];
LABEL_105:
              *(_DWORD *)(a3 + 16) = v6;
            }
            return 0LL;
          }
          if ( ((__int64)punkSite[100].lpVtbl & 0x20) == 0 )
          {
            sub_1802F3B44(punkSite + 25);
            return 0LL;
          }
        }
        MessageBeep(0);
        return 0LL;
      }
LABEL_106:
      v34 = punkSite[152].lpVtbl;
      if ( v34 )
        (*((void (__fastcall **)(struct IUnknownVtbl *))v34->QueryInterface + 42))(v34);
      sub_1800D0110((__int64)&punkSite[40], 2);
      sub_180214EE0((__int64)&punkSite[1], v7 - 28712, -1);
      return 0LL;
    }
    if ( v7 != 28718 )
    {
      if ( v7 == 28720 )
        goto LABEL_106;
      if ( v7 != 28721 )
      {
        switch ( v7 )
        {
          case 0x7032u:
            sub_1802201D8((__int64)punkSite);
            break;
          case 0x7033u:
            sub_18045C3B8((HWND)punkSite[78].lpVtbl, punkSite);
            break;
          case 0x7037u:
            sub_180216A9C((__int64)punkSite);
            break;
          default:
            if ( v7 - 28747 > 7 )
              goto LABEL_70;
            v10 = punkSite[152].lpVtbl;
            if ( v10 )
              (*((void (__fastcall **)(struct IUnknownVtbl *))v10->QueryInterface + 42))(v10);
            sub_1800D0110((__int64)&punkSite[40], 2);
            v12 = v7 - 28747;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                v14 = v13 - 1;
                if ( v14 )
                {
                  v15 = v14 - 2;
                  if ( v15 )
                  {
                    v16 = v15 - 1;
                    if ( v16 )
                    {
                      v17 = v16 - 1;
                      if ( v17 )
                      {
                        if ( v17 == 1 )
                          v18 = 8;
                        else
                          v18 = 5;
                      }
                      else
                      {
                        v18 = 3;
                      }
                    }
                    else
                    {
                      v18 = 5;
                      v11 = ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 ? 0x10 : 0;
                    }
                  }
                  else
                  {
                    v18 = 5;
                  }
                }
                else
                {
                  v18 = 5;
                  if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 )
                    SHELL32_GetDPIAdjustedLogicalSize_0((__int64)punkSite[78].lpVtbl, 256, 0);
                }
              }
              else
              {
                v18 = 6;
              }
            }
            else
            {
              v18 = 4;
            }
            if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
            {
              if ( v18 == 5 )
              {
                if ( WORD1(v70[0]) )
                  sub_18020D4A4(v11);
                else
                  sub_18020D42C(v11);
                goto LABEL_49;
              }
            }
            else
            {
LABEL_49:
              sub_1802242C4(punkSite);
            }
            break;
        }
        return 0LL;
      }
      if ( !a3 )
        return 0LL;
      v19 = *(_QWORD *)(a3 + 8);
      if ( !v19 )
        return 0LL;
      v20 = *(int **)(v19 + 8);
      if ( !v20 || (int)sub_180455790(punkSite, 0x7002u) < 0 )
        return 0LL;
      if ( GetSystemMetrics(40) )
        v21 = v20[2];
      else
        v21 = *v20;
      LODWORD(v70[0]) = v21;
      HIDWORD(v70[0]) = v20[3];
      sub_1802099F0((__int64)&punkSite[19], Points, 0x20u, (__int64)v70[0]);
      v22 = (void *)Points;
LABEL_61:
      v23 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
LABEL_62:
      v23();
      return 0LL;
    }
    if ( !a3 || !(unsigned int)SHCORE_192(3LL) )
      goto LABEL_106;
    v4 = 28721;
    v70[0] = (void *)28721;
  }
  if ( v7 > 0x7104 )
  {
    switch ( v7 )
    {
      case 0x7105u:
        sub_18005FC70((__int64)punkSite);
        v70[0] = 0LL;
        if ( !(unsigned int)SHIsRestricted2W_IeframeProxy(punkSite[78].lpVtbl, 1610612745LL, 0LL, 0LL)
          && !(unsigned int)SHIsRestricted2W_IeframeProxy(punkSite[78].lpVtbl, 1610612738LL, 0LL, 0LL) )
        {
          sub_18001757C((__int64 *)v70);
          if ( (int)sub_1800A80D0((__int64)&punkSite[25], &SID_STopLevelBrowser, &stru_18061E378, v70) >= 0 )
          {
            v72[0] = 11;
            v72[4] = 0;
            IUnknown_Exec(v70[0], &qword_1806210A0, 58LL, 0LL, v72, 0LL);
            LOWORD(Points) = 0;
            BYTE2(Points) = 0;
            (*(void (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v70[0] + 88LL))(v70[0], &Points, 4098LL);
          }
        }
        sub_18001757C((__int64 *)v70);
        return 0LL;
      case 0x7106u:
        sub_18005FB44(punkSite, 256);
        return 0LL;
      case 0x7107u:
        sub_180202D24(dword_180705E60, 0, 3u);
        return 0LL;
    }
    if ( v7 != 29698 )
    {
      if ( v7 <= 0x75FF )
        goto LABEL_70;
      if ( v7 <= 0x7601 )
      {
        if ( (*((int (__fastcall **)(struct IUnknownVtbl *, _WORD *, __int128 *))punkSite[163].lpVtbl->QueryInterface + 3))(
               punkSite[163].lpVtbl,
               v72,
               &Points) < 0 )
          return 0LL;
        v51 = v7 == 30208;
        if ( (_DWORD)Points == v51 )
          return 0LL;
        sub_18021D0E8((__int64)punkSite, &v68, v50, v70);
        if ( LODWORD(v70[0]) && (unsigned int)sub_1800B2248((__int64)&v68, (__int64)v72) )
        {
          if ( v52 )
          {
            v53 = &v69[4];
            v54 = v52;
            do
            {
              v55 = -1;
              if ( *v53 != 1 )
                v55 = 1;
              *v53 = v55;
              v53 += 6;
              --v54;
            }
            while ( v54 );
          }
          v70[0] = 0LL;
          if ( (int)CreateSortColumnArray(0LL, &v68, v52, &stru_180622208, v70) >= 0 )
            sub_1802194F0((__int64)punkSite, (__int64)v70[0], (__int64)v72, v51, (__int64)&xmmword_180622258);
          sub_1800056F0((__int64 *)v70);
          return 0LL;
        }
        v48 = v7 == 30208;
        v49 = (const int *)v72;
      }
      else
      {
        if ( v7 != 30210 )
        {
          if ( v7 - 31488 > 1 )
            goto LABEL_70;
          if ( sub_180220608((__int64)punkSite, &Points) )
          {
            if ( v7 == 31488 )
            {
              if ( (_DWORD)Points )
                return 0LL;
            }
            else if ( !(_DWORD)Points )
            {
              return 0LL;
            }
            v47 = (const PROPERTYKEY *)&xmmword_180677AE8;
          }
          else
          {
            if ( (int)sub_1800D42E0((__int64)&punkSite[41], 1, (__int64)v72) < 0 )
              return 0LL;
            if ( v7 == 31489 )
            {
              if ( v73 == -1 )
                return 0LL;
            }
            else if ( v73 != -1 )
            {
              return 0LL;
            }
            v47 = (const PROPERTYKEY *)v72;
          }
          sub_18021ACF8((__int64)punkSite, v47);
          return 0LL;
        }
        v48 = 1LL;
        v49 = &xmmword_180622258;
      }
      (*((void (__fastcall **)(struct IUnknownVtbl *, const int *, _BOOL8))punkSite[163].lpVtbl->QueryInterface + 4))(
        punkSite[163].lpVtbl,
        v49,
        v48);
      return 0LL;
    }
LABEL_205:
    sub_18020E400((__int64)punkSite[163].lpVtbl, 0x1000u);
    sub_1800BE99C((__int64)punkSite);
    return 0LL;
  }
  switch ( v7 )
  {
    case 0x7104u:
      sub_1800D0110((__int64)&punkSite[40], 8);
      v46 = punkSite[105].lpVtbl;
      if ( v46 )
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, __int128 *))v46->QueryInterface + 3))(
          v46,
          95LL,
          &xmmword_1806225F0);
      std::numpunct<unsigned short>::_Init((__int64)punkSite);
      v36 = 136LL;
LABEL_148:
      sub_18005FAE8(punkSite, v36, a3);
      return 0LL;
    case 0x7054u:
      v45 = punkSite[152].lpVtbl;
      if ( !v45 )
        return 0LL;
      v23 = (void (*)(void))*((_QWORD *)v45->QueryInterface + 46);
      goto LABEL_62;
    case 0x7057u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
        sub_18020D594((__int64)punkSite);
      v44 = 1;
      goto LABEL_142;
    case 0x7058u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
        sub_18020D594((__int64)punkSite);
      v44 = -1;
LABEL_142:
      sub_180211DC0((__int64)&punkSite[41], v44);
      return 0LL;
    case 0x7073u:
      goto LABEL_205;
    case 0x7083u:
      if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
        IUnknown_Exec(punkSite[69].lpVtbl, &qword_1806210A0, 6LL, 0LL, 0LL, 0LL);
      return 0LL;
    case 0x7091u:
      if ( !punkSite[70].lpVtbl )
      {
        sub_18020ABE0((__int64)L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
        DesktopWindow = GetDesktopWindow();
        v38 = 260LL;
        v39 = v74;
        do
        {
          if ( v38 == -2147483386 )
            break;
          v40 = *(_WORD *)((char *)v39 + (char *)L"windows.chm" - v74);
          if ( !v40 )
            break;
          *v39++ = v40;
          --v38;
        }
        while ( v38 );
        v41 = v39 - 1;
        if ( v38 )
          v41 = v39;
        *v41 = 0;
        v75[0] = 0;
        if ( (int)sub_180219B0C((__int64)punkSite, (__int64)v39, v38, (__int64)v74) < 0 )
        {
          v43 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
        }
        else
        {
          if ( !(unsigned int)sub_18020EFC4(v75) )
          {
            sub_180583AA0(DesktopWindow, v74, v42, (unsigned __int64)v75 & -(__int64)(v75[0] != 0));
            return 0LL;
          }
          v43 = v75;
        }
        sub_18020F56C(v43);
      }
      return 0LL;
    case 0x7103u:
      v36 = 8LL;
      goto LABEL_148;
  }
LABEL_70:
  if ( v7 == 28785 )
  {
    v64 = 1;
    goto LABEL_204;
  }
  if ( v7 == 28786 || v7 == 28788 )
  {
    v64 = 4;
LABEL_204:
    sub_18020E400((__int64)punkSite[163].lpVtbl, v64);
    return 0LL;
  }
  v24 = v7 - 28676;
  if ( !v24 )
  {
    v29 = 3LL;
LABEL_201:
    (*((void (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[152].lpVtbl->QueryInterface + 31))(
      punkSite[152].lpVtbl,
      v29);
    return 0LL;
  }
  v25 = v24 - 1;
  if ( !v25 )
    return (*((int (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[152].lpVtbl->QueryInterface + 31))(
             punkSite[152].lpVtbl,
             4LL);
  v26 = v25 - 13;
  if ( !v26 )
  {
    if ( (unsigned int)sub_1802190FC(punkSite, 28690) )
      sub_180209A70((__int64)&punkSite[1], v62);
    return 0LL;
  }
  v27 = v26 - 15;
  if ( !v27 )
  {
    if ( !(unsigned int)sub_1800CF814((__int64)punkSite) )
    {
      v59 = punkSite[105].lpVtbl;
      v60 = v59
          ? (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v59->QueryInterface + 3))(
              v59,
              35LL,
              0LL)
          : -2147467263;
      if ( v60 != 1 )
      {
        sub_1800BD4DC((__int64 *)v70, (IUnknown *)punkSite[69].lpVtbl);
        v61 = punkSite[80].lpVtbl;
        if ( v61 )
          SetFocus((HWND)v61);
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[152].lpVtbl->QueryInterface + 31))(
          punkSite[152].lpVtbl,
          1LL);
        sub_1800BCD90((__int64)v70);
      }
    }
    return 0LL;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    if ( !(unsigned int)sub_1800CF814((__int64)punkSite) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v57 = SetCursor(CursorW);
      v58 = punkSite[80].lpVtbl;
      if ( v58 )
        SetFocus((HWND)v58);
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[152].lpVtbl->QueryInterface + 31))(
        punkSite[152].lpVtbl,
        2LL);
      SetCursor(v57);
    }
    return 0LL;
  }
  if ( v28 == 1 )
  {
    v29 = 0LL;
    goto LABEL_201;
  }
  return 1LL;
}
