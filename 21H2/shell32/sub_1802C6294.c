/*
 * XREFs of sub_1802C6294 @ 0x1802C6294
 * Callers:
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802C3050 @ 0x1802C3050 (sub_1802C3050.c)
 *     sub_1802C3D58 @ 0x1802C3D58 (sub_1802C3D58.c)
 *     sub_1802C6558 @ 0x1802C6558 (sub_1802C6558.c)
 *     sub_1802C67B4 @ 0x1802C67B4 (sub_1802C67B4.c)
 */

__int64 __fastcall sub_1802C6294(GUID *rguid, LPCWSTR lpString2, __int64 a3, _DWORD *a4, _DWORD *a5, LPWSTR *ppwsz)
{
  BOOL v7; // esi
  int v10; // ebx
  __int64 v11; // r8
  _UNKNOWN **v12; // rcx
  int v13; // esi
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  BOOL v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz[2]; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v19 = a3;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)rguid, &stru_18064AE40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  *a4 = 0;
  *a5 = 0;
  v10 = 0;
  *ppwsz = 0LL;
  if ( (int)sub_18003242C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v20) >= 0 )
  {
    v12 = (_UNKNOWN **)off_1806FE008;
    v13 = v20;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x1Au, (__int64)&unk_1806585E0, v20);
      v12 = (_UNKNOWN **)off_1806FE008;
    }
    if ( v13 )
    {
      if ( v12 != &off_1806FE008 && (*((_BYTE *)v12 + 28) & 8) != 0 )
        sub_1801FCE2C((__int64)v12[2], 0x1Fu, (__int64)&unk_1806585E0);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v19;
  }
  v10 = sub_1802C3050(rguid, (LPWSTR *)psz, &v19);
  if ( v10 >= 0 )
  {
    if ( !v19 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x20u, (__int64)&unk_1806585E0);
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz[0]);
      if ( v10 >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    *a5 = 1;
    v10 = sub_1802C3D58(lpString2, &v20, &v19);
    if ( v10 < 0 )
      goto LABEL_33;
    if ( v19 )
    {
      v14 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 33;
    }
    else
    {
      if ( !(unsigned int)sub_1802C6558(rguid, lpString2) )
      {
        if ( v20 )
        {
          v16 = sub_1802C67B4((_DWORD)rguid, (_DWORD)lpString2, psz[0], v7, (__int64)a4);
        }
        else
        {
          v17 = psz[0];
          *a4 = 1;
          v16 = SHStrDupW(v17, ppwsz);
        }
        v10 = v16;
        goto LABEL_33;
      }
      v14 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 34;
    }
    sub_1801FCE2C(v14[2], v15, (__int64)&unk_1806585E0);
    goto LABEL_33;
  }
LABEL_34:
  v12 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x23u, (__int64)&unk_1806585E0, v10);
LABEL_37:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v12, &stru_18064B8D0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  return (unsigned int)v10;
}
