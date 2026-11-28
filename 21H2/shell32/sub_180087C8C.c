/*
 * XREFs of sub_180087C8C @ 0x180087C8C
 * Callers:
 *     sub_180088DB4 @ 0x180088DB4 (sub_180088DB4.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_180087F78 @ 0x180087F78 (sub_180087F78.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180088C70 @ 0x180088C70 (sub_180088C70.c)
 *     sub_180088D14 @ 0x180088D14 (sub_180088D14.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_18009FFF0 @ 0x18009FFF0 (sub_18009FFF0.c)
 *     sub_1800A00E0 @ 0x1800A00E0 (sub_1800A00E0.c)
 *     sub_1800A1770 @ 0x1800A1770 (sub_1800A1770.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E039C @ 0x1801E039C (sub_1801E039C.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180087C8C(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, _WORD *a5, __int64 a6)
{
  char v8; // r14
  const wchar_t *v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  LSTATUS v13; // eax
  __int64 v14; // rax
  unsigned int v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // eax
  LPCWSTR v19; // r12
  unsigned int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r9
  REGSAM samDesired[2]; // [rsp+30h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+38h] [rbp-E0h]
  PHKEY phkResult; // [rsp+40h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+48h] [rbp-D0h]
  __int64 v29; // [rsp+50h] [rbp-C8h]
  __int64 v30; // [rsp+58h] [rbp-C0h]
  __int64 v31; // [rsp+60h] [rbp-B8h]
  HKEY hKey; // [rsp+98h] [rbp-80h] BYREF
  __int16 v33; // [rsp+A0h] [rbp-78h]
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-68h]
  __int64 v36; // [rsp+B8h] [rbp-60h]
  __int64 v37; // [rsp+C0h] [rbp-58h]
  _WORD *v38; // [rsp+C8h] [rbp-50h]
  _WORD *v39; // [rsp+D0h] [rbp-48h]
  __int64 v40; // [rsp+D8h] [rbp-40h]
  unsigned __int16 v41; // [rsp+E0h] [rbp-38h] BYREF
  unsigned __int16 v42; // [rsp+E2h] [rbp-36h]
  unsigned __int16 v43; // [rsp+E4h] [rbp-34h]
  unsigned __int16 v44; // [rsp+E6h] [rbp-32h]
  unsigned __int16 v45; // [rsp+E8h] [rbp-30h]
  unsigned __int16 v46; // [rsp+EAh] [rbp-2Eh]
  _WORD v47[12]; // [rsp+F0h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+108h] [rbp-10h] BYREF
  void *retaddr; // [rsp+360h] [rbp+248h]

  v40 = -2LL;
  v39 = a4;
  v37 = a3;
  v38 = a5;
  sub_180087F78(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v8 = 1, *a4 != 46) )
    v8 = 0;
  v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !v8 )
    v9 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  v10 = sub_180093F10(SubKey, 260LL, v9, a4);
  v12 = v10;
  if ( v10 < 0 )
  {
    sub_1800D1940(retaddr, 79LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", (unsigned int)v10);
    return v12;
  }
  v33 = 0;
  hKey = 0LL;
  LOBYTE(v11) = 1;
  sub_180088C70(&unk_180704638, v11);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v12 = v13;
  if ( v13 )
  {
    if ( v13 > 0 )
      v12 = (unsigned __int16)v13 | 0x80070000;
    goto LABEL_20;
  }
  if ( v8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = sub_18009FFF0(hKey, a5, 2 * (int)v14 + 2);
    if ( v15 )
    {
      v12 = sub_180212C50(retaddr, 113LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", v15);
      goto LABEL_20;
    }
    goto LABEL_11;
  }
  v17 = sub_1802374E0(hKey, L"UserChoice", L"ProgId", a5);
  v12 = v17;
  if ( v17 >= 0 )
  {
LABEL_11:
    v16 = 0;
    while ( 1 )
    {
      v17 = sub_1800A00E0(hKey);
      v12 = v17;
      if ( v17 < 0 )
        break;
      lpSubKey = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      sub_180055200((__int64)&lpSubKey);
      v35 = -1LL;
      v36 = -1LL;
      v18 = sub_1800A1770(a3, a4, a5, &v41, &lpSubKey);
      v12 = v18;
      if ( v18 < 0 )
      {
        v23 = 134LL;
        goto LABEL_39;
      }
      if ( v8 )
      {
        sub_18005F468(&lpSubKey);
        v19 = lpSubKey;
        v20 = sub_18009FFF0(hKey, lpSubKey, 2 * (int)v35 + 2);
        if ( v20 )
        {
          v12 = sub_180212C50(retaddr, 138LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", v20);
          goto LABEL_41;
        }
      }
      else
      {
        v19 = lpSubKey;
        v18 = sub_1802374E0(hKey, L"UserChoice", L"Hash", lpSubKey);
        v12 = v18;
        if ( v18 < 0 )
        {
          v23 = 142LL;
LABEL_39:
          v24 = (unsigned int)v18;
LABEL_40:
          sub_1800D1940(retaddr, v23, "onecore\\internal\\shell\\inc\\userchoicecore.h", v24);
LABEL_41:
          sub_1800A2B50(&lpSubKey);
          goto LABEL_20;
        }
      }
      LODWORD(v30) = v46;
      LODWORD(v29) = v45;
      LODWORD(lpdwDisposition) = v44;
      LODWORD(phkResult) = v43;
      LODWORD(lpSecurityAttributes) = v42;
      samDesired[0] = v41;
      sub_180087F78(
        a6,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        *(_QWORD *)samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v29,
        v30,
        v19);
      v18 = sub_1800A00E0(hKey);
      v12 = v18;
      if ( v18 < 0 )
      {
        v23 = 150LL;
        goto LABEL_39;
      }
      if ( (unsigned __int8)sub_180088D14(&v41, v47) )
      {
        sub_1800A2B50(&lpSubKey);
LABEL_19:
        v12 = 0;
        goto LABEL_20;
      }
      if ( v16 == 1 )
      {
        LODWORD(v31) = v47[0];
        LODWORD(v30) = v46;
        LODWORD(v29) = v45;
        LODWORD(lpdwDisposition) = v44;
        LODWORD(phkResult) = v43;
        LODWORD(lpSecurityAttributes) = v42;
        samDesired[0] = v41;
        sub_180087F78(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v39,
          v38,
          v37,
          *(_QWORD *)samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v29,
          v30,
          v31,
          v47[1],
          v47[2],
          v47[3],
          v47[4],
          v47[5]);
        v12 = -2147467259;
        v24 = 2147500037LL;
        v23 = 164LL;
        goto LABEL_40;
      }
      sub_1800A2B50(&lpSubKey);
      if ( ++v16 >= 2 )
        goto LABEL_19;
    }
    v22 = 131LL;
    goto LABEL_43;
  }
  v22 = 117LL;
LABEL_43:
  sub_1800D1940(retaddr, v22, "onecore\\internal\\shell\\inc\\userchoicecore.h", (unsigned int)v17);
LABEL_20:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
