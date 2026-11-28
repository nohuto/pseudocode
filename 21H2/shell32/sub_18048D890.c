/*
 * XREFs of sub_18048D890 @ 0x18048D890
 * Callers:
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1804875FC @ 0x1804875FC (sub_1804875FC.c)
 *     sub_18048AB7C @ 0x18048AB7C (sub_18048AB7C.c)
 *     sub_18048ABF4 @ 0x18048ABF4 (sub_18048ABF4.c)
 *     sub_18048AF10 @ 0x18048AF10 (sub_18048AF10.c)
 *     sub_18048AFA4 @ 0x18048AFA4 (sub_18048AFA4.c)
 *     sub_18048B288 @ 0x18048B288 (sub_18048B288.c)
 *     sub_18048B2EC @ 0x18048B2EC (sub_18048B2EC.c)
 *     sub_18048B37C @ 0x18048B37C (sub_18048B37C.c)
 *     sub_18048CDA4 @ 0x18048CDA4 (sub_18048CDA4.c)
 *     sub_180492384 @ 0x180492384 (sub_180492384.c)
 *     sub_180492B64 @ 0x180492B64 (sub_180492B64.c)
 *     sub_18057B2BC @ 0x18057B2BC (sub_18057B2BC.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18048D890(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  const WCHAR **v8; // r15
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const WCHAR **v11; // r13
  const unsigned __int16 *v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  int v14; // r12d
  unsigned int *v15; // r14
  int v16; // r15d
  wchar_t *v17; // rdi
  wchar_t *v18; // rbx
  _UNKNOWN **v19; // rcx
  int v20; // r14d
  int v21; // ecx
  __int64 *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // r15d
  wchar_t *v26; // rdi
  wchar_t *v27; // rbx
  _UNKNOWN **v28; // rcx
  int v29; // r14d
  int v30; // ecx
  __int64 *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rdi
  const WCHAR *v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  int v42; // eax
  __int64 v44; // [rsp+30h] [rbp-41h] BYREF
  unsigned int *v45; // [rsp+38h] [rbp-39h]
  LPVOID v46; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  __int64 v48; // [rsp+50h] [rbp-21h]
  __int64 v49; // [rsp+58h] [rbp-19h]
  __int64 v50; // [rsp+60h] [rbp-11h]
  LPVOID v51; // [rsp+68h] [rbp-9h] BYREF
  __int64 v52; // [rsp+70h] [rbp-1h] BYREF
  DirectUI::Element *v53; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v54; // [rsp+80h] [rbp+Fh] BYREF

  v49 = a4;
  v48 = a3;
  v7 = a5;
  v50 = a5;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xBu, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
  v44 = 0LL;
  v45 = (unsigned int *)a2;
  v53 = *(DirectUI::Element **)(a1 + 200);
  v54 = 0;
  DirectUI::Element::StartDefer(v53, &v54);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0xCu, (__int64)&unk_18066E498, *(const wchar_t **)(a2 + 16));
  v8 = (const WCHAR **)(a2 + 24);
  v9 = *(const unsigned __int16 **)(a2 + 24);
  if ( !v9 )
    v9 = *(const unsigned __int16 **)(a2 + 16);
  DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 208), v9);
  v10 = *(const unsigned __int16 **)(a2 + 64);
  if ( !v10 )
    v10 = *(const unsigned __int16 **)(a2 + 56);
  DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 216), v10);
  v11 = (const WCHAR **)(a2 + 16);
  v12 = *(const unsigned __int16 **)(a2 + 16);
  v13 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v14 = sub_1804875FC(*(DirectUI::Element **)(a1 + 240), v13, v12);
  if ( v14 < 0 )
    goto LABEL_82;
  v52 = 0LL;
  v14 = sub_18048B288(*(_QWORD *)(a1 + 200), &v52);
  if ( v14 >= 0 )
  {
    sub_1800593E8(&v44, v52);
    v15 = v45;
    if ( *v45 + ((unsigned __int64)v45[1] << 32) || v45[10] + ((unsigned __int64)v45[11] << 32) )
    {
      v46 = 0LL;
      CoTaskMemFree(0LL);
      v16 = sub_18048B2EC((__int64)&v44, (char *)&v46);
      v17 = (wchar_t *)v46;
      if ( v16 >= 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v16 = sub_18048AF10((__int64)&v44, (char *)&pv);
        v18 = (wchar_t *)pv;
        if ( v16 >= 0 )
        {
          v19 = (_UNKNOWN **)off_1806FE008;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
          {
            if ( (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            {
              sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0xDu, (__int64)&unk_18066E498, v17);
              v19 = (_UNKNOWN **)off_1806FE008;
            }
            if ( v19 != &off_1806FE008 && (*((_BYTE *)v19 + 28) & 8) != 0 )
              sub_1801FD058((__int64)v19[2], 0xEu, (__int64)&unk_18066E498, v18);
          }
          v20 = sub_18048AB7C((__int64)&v44);
          v16 = sub_180492384(v21, *(_QWORD *)(a1 + 248), *(_QWORD *)(a1 + 256), v20, (__int64)v17, (__int64)v18);
          v22 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 480LL);
          v23 = *(unsigned int *)(a1 + 296);
          if ( (unsigned int)v23 < *((_DWORD *)v22 + 2) )
          {
            v24 = *v22;
            if ( v24 )
              *(_DWORD *)(v24 + 12 * v23 + 4) = v20;
          }
        }
        CoTaskMemFree(v18);
      }
      CoTaskMemFree(v17);
      v15 = v45;
      if ( !v16 )
      {
LABEL_37:
        if ( *((_QWORD *)v15 + 1) == -1LL && *((_QWORD *)v15 + 6) == -1LL )
        {
          v25 = 1;
        }
        else
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v25 = sub_18048B37C((__int64)&v44, (char *)&pv);
          v26 = (wchar_t *)pv;
          if ( v25 >= 0 )
          {
            v46 = 0LL;
            CoTaskMemFree(0LL);
            v25 = sub_18048AFA4((__int64)&v44, (char *)&v46);
            v27 = (wchar_t *)v46;
            if ( v25 >= 0 )
            {
              v28 = (_UNKNOWN **)off_1806FE008;
              if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
              {
                if ( (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
                {
                  sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 0x11u, (__int64)&unk_18066E498, v26);
                  v28 = (_UNKNOWN **)off_1806FE008;
                }
                if ( v28 != &off_1806FE008 && (*((_BYTE *)v28 + 28) & 8) != 0 )
                  sub_1801FD058((__int64)v28[2], 0x12u, (__int64)&unk_18066E498, v27);
              }
              v29 = sub_18048ABF4((__int64)&v44);
              v25 = sub_180492384(v30, *(_QWORD *)(a1 + 264), *(_QWORD *)(a1 + 272), v29, (__int64)v26, (__int64)v27);
              v31 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 480LL);
              v32 = *(unsigned int *)(a1 + 296);
              if ( (unsigned int)v32 < *((_DWORD *)v31 + 2) )
              {
                v33 = *v31;
                if ( v33 )
                  *(_DWORD *)(v33 + 12 * v32 + 8) = v29;
              }
            }
            CoTaskMemFree(v27);
          }
          CoTaskMemFree(v26);
          v15 = v45;
          if ( !v25 )
            goto LABEL_61;
        }
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 264), 0);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), -3);
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 272), 0);
        if ( v25 >= 0 )
        {
          if ( v25 == 1 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x14u, (__int64)&unk_18066E498);
        }
        else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        {
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x13u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
        }
LABEL_61:
        v8 = (const WCHAR **)(v15 + 6);
        v34 = (const unsigned __int16 *)*((_QWORD *)v15 + 3);
        if ( !v34 )
          v34 = (const unsigned __int16 *)*((_QWORD *)v15 + 2);
        sub_18048CDA4(*(DirectUI::Element **)(a1 + 224), v48, v34);
        v35 = (const unsigned __int16 *)*((_QWORD *)v15 + 8);
        if ( !v35 )
          v35 = (const unsigned __int16 *)*((_QWORD *)v15 + 7);
        sub_18048CDA4(*(DirectUI::Element **)(a1 + 232), v49, v35);
        *(_QWORD *)(*(_QWORD *)(a1 + 224) + 200LL) = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(*(_QWORD *)(a1 + 232) + 200LL) = *(_QWORD *)(a1 + 216);
        v51 = 0LL;
        v11 = (const WCHAR **)(v15 + 4);
        v36 = *((_QWORD *)v15 + 2);
        CoTaskMemFree(0LL);
        if ( (int)sub_18057B2BC(hInstance, 33194LL, &v51, v36) >= 0 )
          DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 208), (const unsigned __int16 *)v51);
        v37 = *((_QWORD *)v15 + 7);
        CoTaskMemFree(v51);
        if ( (int)sub_18057B2BC(hInstance, 33194LL, &v51, v37) >= 0 )
          DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 216), (const unsigned __int16 *)v51);
        CoTaskMemFree(v51);
        v7 = v50;
        goto LABEL_70;
      }
    }
    else
    {
      v16 = 1;
    }
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 248), -3);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 248), 0);
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 256), 0);
    if ( v16 >= 0 )
    {
      if ( v16 == 1 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x10u, (__int64)&unk_18066E498);
    }
    else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    {
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xFu, (__int64)&unk_18066E498, v16);
    }
    goto LABEL_37;
  }
LABEL_70:
  sub_1800056F0(&v52);
  if ( v14 >= 0 )
  {
    v38 = *v8;
    if ( !*v8 )
      v38 = *v11;
    PathFindExtensionW(v38);
    v40 = sub_180492B64(*(_QWORD *)(a1 + 280), v39, v7);
    if ( v40 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x15u, (__int64)&unk_18066E498, v40);
    v42 = sub_180492B64(*(_QWORD *)(a1 + 288), v41, v7);
    v14 = v42;
    if ( v42 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x16u, (__int64)&unk_18066E498, v42);
      v14 = 0;
    }
    goto LABEL_85;
  }
LABEL_82:
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x17u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
LABEL_85:
  sub_1800D30DC((__int64)&v53);
  sub_1800056F0(&v44);
  return (unsigned int)v14;
}
