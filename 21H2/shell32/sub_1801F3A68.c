/*
 * XREFs of sub_1801F3A68 @ 0x1801F3A68
 * Callers:
 *     sub_1801EBC0C @ 0x1801EBC0C (sub_1801EBC0C.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EB034 @ 0x1801EB034 (sub_1801EB034.c)
 *     sub_1801EC100 @ 0x1801EC100 (sub_1801EC100.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 *     sub_1801FBB4C @ 0x1801FBB4C (sub_1801FBB4C.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FD408 @ 0x1801FD408 (sub_1801FD408.c)
 *     sub_1801FD534 @ 0x1801FD534 (sub_1801FD534.c)
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 *     sub_18044AF30 @ 0x18044AF30 (sub_18044AF30.c)
 *     sub_18044B8F0 @ 0x18044B8F0 (sub_18044B8F0.c)
 *     sub_18044B9B0 @ 0x18044B9B0 (sub_18044B9B0.c)
 */

__int64 __fastcall sub_1801F3A68(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // esi
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // r14d
  IID *v13; // rbx
  __int64 v14; // r8
  const char *v15; // r9
  IID *v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-18h] BYREF

  v6 = a2;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FD408(*((_QWORD *)off_1806FE008 + 2), a2, a3, (unsigned int)a2, a4);
  v8 = 1;
  if ( (unsigned int)sub_18044AF30(0LL, v6, a4 == 0, 0LL) != 2 )
    goto LABEL_19;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 22LL, &unk_18064EAD8);
  if ( (unsigned int)sub_1801FA8A4(a3) )
  {
    v9 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 8) == 0 )
      return 3;
    v10 = 23LL;
LABEL_50:
    sub_1801FCE2C(v9[2], v10, &unk_18064EAD8);
    return 3;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 24LL, &unk_18064EAD8);
  if ( a1 || (v11 = 0LL, !a4) )
    v11 = 1LL;
  if ( (unsigned int)sub_18044AF30(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v19 = 0;
    if ( (unsigned int)sub_1801F4C5C(a3, L"Set", &v19, 4LL) )
    {
      api_ms_win_shcore_path_l1_1_0_172(&pvData, v6);
      if ( (_WORD)pvData )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 25LL, &unk_18064EAD8);
        SHELL32_CDBurn_OnMediaChange_0(1, (const WCHAR *)&pvData);
      }
    }
    sub_1801EC100(a3, &pvData);
    if ( pvData )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 26LL, &unk_18064EAD8);
      return 2;
    }
    else
    {
      v18 = 1;
      sub_1801F4C5C(a3, L"Blank Disc", &v18, 4LL);
      if ( !v18 || (unsigned int)sub_1801FBB4C(a3) || !a1 )
      {
        v9 = off_1806FE008;
        if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 8) == 0 )
          return 3;
        v10 = 28LL;
        goto LABEL_50;
      }
      pvData = 0;
      pcbData = 4;
      v12 = 0;
      if ( !SHGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
              L"DefaultToMastered",
              0LL,
              &pvData,
              &pcbData) )
        v12 = pvData;
      v13 = (IID *)sub_1800B8AC0(0x28uLL);
      if ( v13 )
      {
        *(_QWORD *)v13->Data4 = 1LL;
        *(_QWORD *)&v13->Data1 = &off_1805CCFE8;
        v13[2].Data1 = 0;
        v13[1] = stru_180625EE0;
      }
      else
      {
        v13 = 0LL;
      }
      v17 = v13;
      if ( v13 )
      {
        *(_DWORD *)&v13->Data4[4] = v6;
        v13[1] = (IID)xmmword_180677F00;
        sub_18044B8F0(v13);
      }
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      {
        v15 = "mastered";
        if ( !v12 )
          v15 = "LiveFS";
        sub_1801FD534(*((_QWORD *)off_1806FE008 + 2), 27LL, v14, v15);
      }
      v8 = sub_180449DA8(a1, v6, v12);
      if ( v13 )
      {
        sub_18044B9B0(v13);
        sub_1801EB034((void **)&v17);
      }
    }
  }
  return v8;
}
