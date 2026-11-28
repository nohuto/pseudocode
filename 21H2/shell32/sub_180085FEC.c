/*
 * XREFs of sub_180085FEC @ 0x180085FEC
 * Callers:
 *     sub_180085E80 @ 0x180085E80 (sub_180085E80.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1802D7DE4 @ 0x1802D7DE4 (sub_1802D7DE4.c)
 *     sub_1802D8078 @ 0x1802D8078 (sub_1802D8078.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180085FEC(__int64 *a1, __int64 a2, char a3, char a4, int a5, IID *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  IID *v13; // rcx
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  HKEY v20; // rdi
  LPVOID v21; // rax
  LPVOID v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  DWORD LastError; // ebx
  int v27; // ecx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // eax
  LSTATUS v33; // eax
  LSTATUS v34; // edi
  LPWSTR FileNameW; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v36; // [rsp+48h] [rbp-B8h] BYREF
  _WORD *v37; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v38[70]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+290h] [rbp+190h] BYREF
  LPVOID v40; // [rsp+298h] [rbp+198h] BYREF
  int v41; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v42; // [rsp+2A4h] [rbp+1A4h] BYREF
  _QWORD v43[3]; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v44[80]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR SubKey[80]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR pszPath[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  WCHAR v47[264]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _WORD v48[264]; // [rsp+7D0h] [rbp+6D0h] BYREF
  void *retaddr; // [rsp+A28h] [rbp+928h]

  memset(v38, 0, sizeof(v38));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v11, &stru_18064B970, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v43);
  v40 = 0LL;
  if ( a4 )
  {
    v14 = sub_1802D8078(a6, v10, &v40);
    goto LABEL_7;
  }
  if ( a3 )
  {
    v13 = a6;
    goto LABEL_6;
  }
  v13 = (IID *)sub_180040E20(a2, a5);
  if ( v13 )
  {
LABEL_6:
    v14 = sub_180098EA4(v13, 2, (IID *)&stru_18061EB58, &v40);
LABEL_7:
    v15 = v14;
    goto LABEL_8;
  }
  v15 = -2147024809;
LABEL_8:
  if ( v15 < 0 )
    goto LABEL_27;
  if ( !a3 && !SHPinDllOfCLSID(a6) )
  {
    v15 = -2147023728;
    v24 = 2147943568LL;
    v25 = 746LL;
LABEL_55:
    sub_1800D1940(retaddr, v25, "shell\\shell32\\ovrlaymn.cpp", v24);
    goto LABEL_27;
  }
  v41 = 0;
  LODWORD(v38[4]) = -1;
  v16 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, __int64, int *, int *))(*(_QWORD *)v40 + 32LL))(
          v40,
          pszPath,
          260LL,
          &v42,
          &v41);
  v15 = v16;
  if ( !v16 )
  {
    if ( (v41 & 1) != 0 )
    {
      v17 = sub_180092E30(&v38[5], 260LL, pszPath);
      if ( v17 < 0 )
        sub_180121B74(retaddr, 761LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v17);
      HIDWORD(v38[3]) = -1;
      LODWORD(v38[3]) = (v41 & 2) != 0 ? v42 : 0;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v40 + 40LL))(v40, (char *)&v38[4] + 4);
    v19 = HIDWORD(v38[4]);
    if ( v18 < 0 )
      v19 = 100;
    HIDWORD(v38[4]) = v19;
    *(IID *)&v38[1] = *a6;
    if ( !a3 )
    {
      hKey = 0LL;
      api_ms_win_shlwapi_ie_l1_1_0_24(a6, v44, 39LL);
      if ( (int)sub_180093F10(SubKey, 79LL, L"CLSID\\%s", v44) >= 0 )
      {
        v20 = hKey;
        if ( hKey )
        {
          LastError = GetLastError();
          RegCloseKey(v20);
          SetLastError(LastError);
        }
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) >= 0 )
        {
          sub_1800546DC(hKey, 0LL, 0LL, 2u, v48, 0x104u);
          sub_1800546DC(hKey, L"InProcServer32", 0LL, 2u, v47, 0x104u);
          if ( (unsigned int)dword_1806FF1E8 > 5 )
          {
            if ( (unsigned __int8)sub_180088F14(&dword_1806FF1E8, 0x400000000000LL) )
            {
              FileNameW = PathFindFileNameW(pszPath);
              v36 = PathFindFileNameW(v47);
              v37 = v48;
              v43[0] = 1LL;
              sub_1802D7DE4(
                v27,
                (unsigned int)&unk_18063F760,
                v28,
                (unsigned int)v43,
                (__int64)&v37,
                (__int64)&v36,
                (__int64)&FileNameW);
            }
          }
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    goto LABEL_26;
  }
  if ( a3 )
  {
    if ( v16 >= 0 )
    {
LABEL_26:
      v21 = v40;
      v40 = 0LL;
      v38[0] = v21;
      sub_180043CB0(*a1, 0x7FFFFFFF, v38);
      v15 = 0;
      goto LABEL_27;
    }
    v24 = (unsigned int)v16;
    v25 = 824LL;
    goto LABEL_55;
  }
  hKey = 0LL;
  HIDWORD(v38[3]) = -1;
  api_ms_win_shlwapi_ie_l1_1_0_24(a6, v44, 39LL);
  v29 = sub_180093F10(SubKey, 79LL, L"CLSID\\%s", v44);
  v15 = v29;
  if ( v29 >= 0 )
  {
    sub_180088C28(&hKey, 0LL);
    v32 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
    if ( v32 )
    {
      v15 = sub_180212C50(retaddr, 813LL, "shell\\shell32\\ovrlaymn.cpp", v32);
      goto LABEL_47;
    }
    v33 = sub_1800546DC(hKey, 0LL, L"DefaultIcon", 2u, &v38[5], 0x104u);
    v34 = v33;
    if ( v33 < 0 )
    {
      v15 = -2147024894;
      if ( v33 != -2147024894 )
      {
        sub_1800D1940(retaddr, 817LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v33);
        v15 = v34;
      }
      goto LABEL_47;
    }
    if ( LOWORD(v38[5]) )
    {
      LODWORD(v38[3]) = PathParseIconLocationW((LPWSTR)&v38[5]);
      *(IID *)&v38[1] = *a6;
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_26;
    }
    v15 = -2147020590;
    v30 = 2147946706LL;
    v31 = 818LL;
  }
  else
  {
    v30 = (unsigned int)v29;
    v31 = 812LL;
  }
  sub_1800D1940(retaddr, v31, "shell\\shell32\\ovrlaymn.cpp", v30);
LABEL_47:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_27:
  v22 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v15;
}
