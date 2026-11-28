/*
 * XREFs of sub_1800553C0 @ 0x1800553C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005718 @ 0x180005718 (sub_180005718.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180055570 @ 0x180055570 (sub_180055570.c)
 *     sub_1800556B8 @ 0x1800556B8 (sub_1800556B8.c)
 *     sub_18006A78C @ 0x18006A78C (sub_18006A78C.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     SHELL32_99 @ 0x1800ACE50 (SHELL32_99.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 *     sub_180252434 @ 0x180252434 (sub_180252434.c)
 *     sub_180252664 @ 0x180252664 (sub_180252664.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_18025424C @ 0x18025424C (sub_18025424C.c)
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 *     sub_180255160 @ 0x180255160 (sub_180255160.c)
 *     sub_1802551BC @ 0x1802551BC (sub_1802551BC.c)
 *     SHELL32_SHLaunchPropSheet_0 @ 0x1802DAA54 (SHELL32_SHLaunchPropSheet_0.c)
 *     sub_18053161C @ 0x18053161C (sub_18053161C.c)
 */

__int64 __fastcall sub_1800553C0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v4; // r12
  HRESULT v6; // edi
  unsigned int v7; // r15d
  __int64 v8; // rax
  HWND v9; // r13
  HWND v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  LPSTREAM *v13; // r14
  __int64 v14; // rcx
  bool v15; // al
  HRESULT v17; // eax
  int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // r15d
  LPSTREAM *v21; // rax
  LPSTREAM *v22; // r15
  unsigned int v23; // ecx
  IUnknown *v24; // rdx
  __int64 *v25; // rcx
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // rcx
  LPSTREAM *v29; // r14
  IUnknown *v30; // rdx
  BOOL v31; // eax
  int v32; // edx
  int v33; // edx
  int v34; // eax
  __int64 *v35; // rcx
  __int64 *v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+4Ch] [rbp-B4h]
  LPSTREAM *v41; // [rsp+50h] [rbp-B0h]
  int v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v44; // [rsp+60h] [rbp-A0h]
  IUnknown *v45; // [rsp+68h] [rbp-98h]
  unsigned int v46; // [rsp+70h] [rbp-90h] BYREF
  LPSTREAM *ppStm; // [rsp+78h] [rbp-88h] BYREF
  _WORD v48[8]; // [rsp+80h] [rbp-80h] BYREF
  LPSTREAM *v49; // [rsp+90h] [rbp-70h]
  _BYTE v50[528]; // [rsp+100h] [rbp+0h] BYREF

  v2 = 0;
  v4 = -1;
  v6 = 0;
  v7 = -1;
  if ( *(_DWORD *)a2 < 0x60u || (v26 = (*((_DWORD *)a2 + 1) & 0x4000) == 0, v46 = 1, v26) )
    v46 = 0;
  v8 = a2[1];
  if ( v8 )
  {
    v10 = *(HWND *)(a1 + 144);
    v9 = (HWND)a2[1];
  }
  else
  {
    v9 = *(HWND *)(a1 + 144);
    v10 = v9;
  }
  if ( !v10 )
    *(_QWORD *)(a1 + 144) = v8;
  SHELL32_99(v9);
  if ( *(_DWORD *)a2 < 0x38u )
    goto LABEL_23;
  if ( *(_DWORD *)(a1 + 128) )
  {
    v17 = sub_180254ACC(a1 - 16, a2, 1LL);
    goto LABEL_26;
  }
  if ( a2[2] < 0x10000uLL )
  {
    v7 = *((unsigned __int16 *)a2 + 8);
    v11 = *(_DWORD *)(a1 + 160);
    if ( v7 < v11 )
    {
      v6 = sub_180252434(*((unsigned __int16 *)a2 + 8), &v38);
      if ( v6 < 0 )
        goto LABEL_20;
    }
    else
    {
      v12 = *(_DWORD *)(a1 + 164);
      if ( v7 >= v12 )
      {
        v11 = *(_DWORD *)(a1 + 168);
        if ( v7 < v11 )
        {
          v4 = v7 - v12;
          v38 = v7 - v12;
          goto LABEL_14;
        }
        if ( v7 >= *(_DWORD *)(a1 + 172) )
          goto LABEL_23;
      }
      v38 = v7 - v11;
    }
    goto LABEL_39;
  }
  if ( (int)sub_1801EF3E0(a2, &off_1805B37D0, &v38) >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 1280) & 2) != 0 )
      goto LABEL_30;
    v6 = sub_180252434(v38, &v38);
LABEL_39:
    if ( (*(_BYTE *)(a1 + 1332) & 0x20) != 0 )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        if ( v19 >= 8 )
          break;
        if ( v38 == *((_DWORD *)&unk_180652C40 + 2 * v19) )
          v18 = 1;
        ++v19;
      }
      while ( !v18 );
      if ( v18 )
        goto LABEL_20;
    }
    v20 = v46;
    v21 = (LPSTREAM *)sub_180252664(v46, a2[9], a2[3], v50, 260);
    ppStm = v21;
    if ( v38 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        goto LABEL_20;
      v22 = ppStm;
    }
    else
    {
      if ( v38 == -4 )
        v21 = (LPSTREAM *)sub_180252664(v20, a2[10], a2[4], v50, 260);
      v22 = v21;
    }
    v23 = *((_DWORD *)a2 + 1);
    v24 = *(IUnknown **)(a1 - 8);
    v42 = *(_DWORD *)(a1 + 152);
    v43 = *(_DWORD *)(a1 + 160);
    v39 = 40;
    v40 = v23;
    v41 = v22;
    v44 = a2;
    v45 = v24;
    if ( (v23 & 0x20000000) != 0 )
    {
      v25 = *(__int64 **)(a1 + 112);
      if ( v25 )
      {
        ppStm = (LPSTREAM *)a2[12];
        sub_180005BB0(v25, word_180701ADC, &ppStm, 8u);
        v24 = *(IUnknown **)(a1 - 8);
      }
    }
    IUnknown_SetSite(*(IUnknown **)(a1 + 104), v24);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**(_QWORD **)(a1 + 104) + 24LL))(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 136),
           v9,
           *(_QWORD *)(a1 + 112),
           12,
           v38,
           &v39);
    if ( v6 == -2147467263 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, LPSTREAM *))(**(_QWORD **)(a1 + 104)
                                                                                            + 24LL))(
             *(_QWORD *)(a1 + 104),
             *(_QWORD *)(a1 + 136),
             v9,
             *(_QWORD *)(a1 + 112),
             2,
             v38,
             v22);
    IUnknown_SetSite(*(IUnknown **)(a1 + 104), 0LL);
    if ( v6 != 1 )
      goto LABEL_20;
    v6 = 0;
    if ( *(_QWORD *)(a1 + 112) )
    {
      if ( v38 == -13 )
      {
        v17 = sub_1802551BC(a1 - 16);
        goto LABEL_26;
      }
      v26 = v38 == -10;
      if ( v38 != -10 )
      {
        if ( v38 != -7 )
        {
          if ( v38 != -5 )
          {
            if ( v38 == -4 )
            {
              v17 = sub_180255160(a1 - 16, a2[1], v22, *((unsigned int *)a2 + 1));
            }
            else
            {
              if ( v38 <= 0xFFFFFFFC )
                goto LABEL_20;
              if ( v38 != -1 )
              {
                v33 = 12322;
                if ( v38 != -2 )
                  v33 = 12323;
                sub_18020AC44(*(IUnknown **)(a1 - 8), v33);
                v34 = 5;
                if ( v38 == -2 )
                  v34 = 2;
                v35 = *(__int64 **)(a1 + 112);
                v46 = v34;
                sub_180005BB0(v35, word_18070072C, &v46, 4u);
                if ( (unsigned int)sub_18053161C(*(_QWORD *)(a1 + 112)) )
                {
                  v36 = *(__int64 **)(a1 + 112);
                  v46 = 1;
                  sub_180005BB0(v36, word_180700750, &v46, 4u);
                }
                v37 = *(_QWORD *)(a1 - 8);
                ppStm = 0LL;
                if ( (int)sub_18006A78C(v37, &qword_18061FBE8) >= 0
                  && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_18061BF20, (void **)&ppStm) >= 0 )
                {
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[25].lpVtbl)(ppStm, *(_QWORD *)(a1 + 112));
                }
                OleSetClipboard(*(LPDATAOBJECT *)(a1 + 112));
                if ( ppStm )
                {
                  LOBYTE(v2) = v38 == -2;
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[24].lpVtbl)(ppStm, v2);
                  ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
                }
                goto LABEL_20;
              }
              sub_18020AC44(*(IUnknown **)(a1 - 8), 12352);
              v27 = v40;
              if ( (v40 & 0x100000) != 0 )
              {
                if ( (unsigned int)sub_18053161C(*(_QWORD *)(a1 + 112))
                  && (int)sub_1800484CC(v28, 64, 0x20uLL, &ppStm) >= 0 )
                {
                  v29 = ppStm;
                  v6 = CoMarshalInterThreadInterfaceInStream(&stru_1806257E0, *(LPUNKNOWN *)(a1 + 112), ppStm);
                  if ( v6 >= 0 )
                  {
                    v30 = *(IUnknown **)(a1 - 8);
                    if ( v30 )
                      v6 = CoMarshalInterThreadInterfaceInStream(&stru_1806257F0, v30, v29 + 1);
                    if ( v6 >= 0 )
                    {
                      v29[2] = (LPSTREAM)v9;
                      *((_DWORD *)v29 + 6) = v40;
                      v31 = SHCreateThread(sub_1802524B0, v29, 8u, 0LL);
                      v32 = v6;
                      if ( !v31 )
                        v32 = -2147467259;
                      v6 = v32;
                      if ( v32 >= 0 )
                        goto LABEL_20;
                    }
                  }
                  sub_180253A3C(v29);
                  sub_180253A3C(v29 + 1);
                  LocalFree(v29);
                  if ( v6 >= 0 )
                    goto LABEL_20;
                }
                v27 = v40;
              }
              v17 = sub_18023C41C(v9, v27, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 112));
            }
LABEL_26:
            v6 = v17;
            goto LABEL_20;
          }
          sub_18020AC44(*(IUnknown **)(a1 - 8), 12384);
          if ( (unsigned int)sub_180005718(a1 - 16, 0x40u) )
          {
            v17 = SHELL32_SHLaunchPropSheet_0(*(_QWORD *)(a1 + 112), v41, &stru_18061F3B8);
            goto LABEL_26;
          }
LABEL_30:
          v6 = -2147467259;
          goto LABEL_20;
        }
        goto LABEL_95;
      }
    }
    else
    {
      v26 = v38 == -10;
      if ( v38 != -10 )
      {
        if ( v38 != -7 )
          goto LABEL_20;
LABEL_95:
        v26 = v38 == -10;
      }
    }
    LOBYTE(v2) = v26;
    v17 = sub_180254F58(a1 - 16, *(_QWORD *)(a1 + 144), v2);
    goto LABEL_26;
  }
  sub_180252664(v46, a2[8], a2[2], v48, 64);
  v38 = -1;
  if ( v48[0] )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, _WORD *))(**(_QWORD **)(a1 + 104)
                                                                                           + 24LL))(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 136),
           v9,
           *(_QWORD *)(a1 + 112),
           13,
           &v38,
           v48) >= 0 )
      goto LABEL_39;
    v4 = v38;
  }
LABEL_14:
  sub_1800556B8(v48, a2);
  if ( a2[2] >= 0x10000uLL )
  {
    v13 = v49;
  }
  else
  {
    v13 = (LPSTREAM *)v4;
    v49 = (LPSTREAM *)v4;
  }
  v14 = *(_QWORD *)(a1 + 184);
  v15 = v7 == *(_DWORD *)(a1 + 176);
  ppStm = 0LL;
  *(_BYTE *)(a1 + 180) = v15;
  v6 = sub_180055570(v14, v48, &ppStm, &v46);
  if ( v6 >= 0 )
  {
    if ( ppStm != v13 )
    {
      if ( v46 )
        sub_18025424C(a1 - 16);
      goto LABEL_20;
    }
LABEL_23:
    v6 = -2147024809;
  }
LABEL_20:
  SHELL32_99(v9);
  return (unsigned int)v6;
}
