/*
 * XREFs of sub_1801FB050 @ 0x1801FB050
 * Callers:
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3EC @ 0x1801EB3EC (sub_1801EB3EC.c)
 *     sub_1801EE158 @ 0x1801EE158 (sub_1801EE158.c)
 *     sub_1801F2FA8 @ 0x1801F2FA8 (sub_1801F2FA8.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F7954 @ 0x1801F7954 (sub_1801F7954.c)
 *     sub_1801F7A20 @ 0x1801F7A20 (sub_1801F7A20.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1801FD144 @ 0x1801FD144 (sub_1801FD144.c)
 *     sub_1801FD370 @ 0x1801FD370 (sub_1801FD370.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801FB050(HKEY hKey, __int64 a2, int a3, __int64 a4, _DWORD *a5, int *a6)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // ecx
  DWORD cbData; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // ebx
  int v23; // edi
  int v24; // eax
  int v25; // r15d
  _QWORD *v26; // rax
  _QWORD *v27; // rbx
  LSTATUS v28; // eax
  signed int v29; // edi
  int v30; // [rsp+40h] [rbp-39h] BYREF
  int *v31; // [rsp+48h] [rbp-31h]
  __int64 v32; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v35; // [rsp+60h] [rbp-19h] BYREF
  int v36; // [rsp+64h] [rbp-15h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-11h] BYREF
  int v38; // [rsp+70h] [rbp-9h] BYREF
  BYTE v39[8]; // [rsp+78h] [rbp-1h] BYREF

  v32 = a4;
  v31 = a6;
  ppv = 0LL;
  if ( CoCreateInstance(&stru_180625F60, 0LL, 0x17u, &stru_180627D88, &ppv) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, a2);
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 232LL))(ppv, &v36);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v36;
        if ( v36 )
        {
          *a5 = 1;
          *(_DWORD *)Data = sub_1801EE158(v13);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD144(*((_QWORD *)off_1806FE008 + 2), 49, v12, (unsigned int)L"Media Type", Data[0], v36);
        }
      }
      else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      {
        sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 48LL, &unk_18064EAD8, (unsigned int)v10, v36);
      }
      if ( *a5 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, int *, __int64, __int64))(*(_QWORD *)ppv + 144LL))(ppv, &v35, v12, v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v35;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD0C0(
              *((_QWORD *)off_1806FE008 + 2),
              51,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"Imapi Media State",
              Data[0]);
        }
        else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        {
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 50LL, &unk_18064EAD8, (unsigned int)v15, v35);
        }
        if ( a3 )
          goto LABEL_67;
        v18 = (*(__int64 (__fastcall **)(LPVOID, int *, __int64, __int64))(*(_QWORD *)ppv + 160LL))(ppv, &v38, v16, v17);
        v20 = (unsigned int)v18;
        if ( v18 >= 0 )
        {
          *(_QWORD *)v39 = (__int64)v38 << 11;
          RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v39, 8u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD370(
              *((_QWORD *)off_1806FE008 + 2),
              53,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"TotalBytes",
              v39[0],
              v38);
        }
        else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        {
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 52LL, &unk_18064EAD8, (unsigned int)v18, v38);
        }
        v21 = (*(__int64 (__fastcall **)(LPVOID, int *, __int64, __int64))(*(_QWORD *)ppv + 168LL))(ppv, &v34, v19, v20);
        if ( v21 >= 0 )
        {
          *(_QWORD *)v39 = (__int64)v34 << 11;
          RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v39, 8u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD370(
              *((_QWORD *)off_1806FE008 + 2),
              55,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"FreeBytes",
              v39[0],
              v34);
        }
        else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        {
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 54LL, &unk_18064EAD8, (unsigned int)v21, v34);
        }
        if ( (int)sub_1801F7954((__int64)ppv, v39, &v30) < 0 )
        {
LABEL_67:
          v25 = 1;
        }
        else
        {
          v22 = v30;
          v23 = *(_DWORD *)v39;
          if ( *(_DWORD *)v39 || v30 )
          {
            v25 = 1;
            v24 = 1;
          }
          else
          {
            v24 = 0;
            v25 = 1;
          }
          *(_DWORD *)Data = v24;
          *v31 = v24;
          RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD0C0(
              *((_QWORD *)off_1806FE008 + 2),
              56,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"Blank Disc",
              Data[0]);
          if ( !v23
            && !v22
            && (v36 == 5 || v36 == 7 || v36 == 10 || v36 == 13 || v36 == 19)
            && (v35 & 0x4000) == 0
            && (v35 & 0xD) != 0 )
          {
            v26 = sub_1800B8AC0(0x18uLL);
            v27 = v26;
            v31 = (int *)v26;
            if ( v26 )
            {
              *v26 = 0LL;
              v26[1] = 0LL;
            }
            else
            {
              v27 = 0LL;
            }
            if ( v27 )
            {
              if ( (int)sub_1801F58D0(v32, (_DWORD *)v27 + 4) < 0
                || (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 112LL))(a2, v27 + 1) < 0 )
              {
                goto LABEL_66;
              }
              v28 = RegOpenKeyExW(hKey, 0LL, 0, 0x20006u, (PHKEY)v27);
              v29 = v28;
              if ( v28 > 0 )
                v29 = (unsigned __int16)v28 | 0x80070000;
              if ( v29 < 0 )
                goto LABEL_66;
              if ( !(unsigned int)SHCORE_162(sub_1801F4250, v27, 0LL, 0LL, 0LL, 0LL, 8) )
                v29 = -2147467259;
              if ( v29 < 0 )
LABEL_66:
                sub_1801EB3EC((HKEY *)v27);
            }
          }
        }
        if ( (int)sub_1801F7A20((__int64 *)ppv, a2, &v34) >= 0 )
        {
          *(_DWORD *)Data = v34;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD0C0(
              *((_QWORD *)off_1806FE008 + 2),
              57,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"IsImapiDataBurnSupported",
              Data[0]);
        }
        if ( (int)sub_1801F2FA8(a2, &v34) >= 0 )
        {
          if ( !v34 || (v35 & 0x2000) != 0 )
            v25 = 0;
          *(_DWORD *)Data = v25;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD0C0(
              *((_QWORD *)off_1806FE008 + 2),
              58,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"IsImapiEraseSupported",
              Data[0]);
        }
      }
    }
    else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    {
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 47LL, &unk_18064EAD8, (unsigned int)v9);
    }
  }
  sub_1800056F0((__int64 *)&ppv);
}
