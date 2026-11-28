/*
 * XREFs of _assert @ 0x1802C4A54
 * Callers:
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_18023E7B0 @ 0x18023E7B0 (sub_18023E7B0.c)
 *     sub_1802C2E80 @ 0x1802C2E80 (sub_1802C2E80.c)
 */

void __fastcall __noreturn assert(__int64 a1, const GUID *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  CLSID *v7; // rax
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  char **p_lpData; // rax
  __int64 v16; // rdx
  BYTE *v17; // r14
  BYTE *v18; // rsi
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  int v27; // eax
  LSTATUS v28; // eax
  signed int v29; // ebx
  __int64 v30; // rax
  LSTATUS v31; // eax
  signed int v32; // ebx
  __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  WCHAR *v35; // r15
  const BYTE *v36; // rcx
  __int64 v37; // rax
  LSTATUS v38; // eax
  signed int v39; // ebx
  __int64 v40; // rax
  LSTATUS v41; // eax
  signed int v42; // ebx
  __int128 *dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned int v51; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  __int128 v53; // [rsp+A0h] [rbp-60h] BYREF
  int v54; // [rsp+B0h] [rbp-50h]
  int v55; // [rsp+B4h] [rbp-4Ch]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  __int128 v57; // [rsp+C0h] [rbp-40h]
  int v58; // [rsp+D0h] [rbp-30h]
  int v59; // [rsp+D4h] [rbp-2Ch]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  OLECHAR v61[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v64; // [rsp+220h] [rbp+120h]
  _BYTE v65[356]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = stru_180625EE0;
  StringFromGUID2(a2, sz, 39);
  v48 = 1;
  v49 = 1;
  v50 = 0LL;
  v47 = xmmword_1806587A0;
  if ( (int)DevGetObjectProperties(1LL, a3, 0LL) >= 0 )
  {
    if ( v51 == 1 && *(_DWORD *)(v46 + 16) == 1 )
    {
      v6 = *(_QWORD *)v46 - 0x463FE69126514759LL;
      if ( *(_QWORD *)v46 == 0x463FE69126514759LL )
        v6 = *(_QWORD *)(v46 + 8) + 0x25E3B7FDC9716775LL;
      if ( !v6 && *(_DWORD *)(v46 + 32) == 13 )
      {
        if ( *(_DWORD *)(v46 + 36) )
        {
          v7 = *(CLSID **)(v46 + 40);
          if ( v7 )
            pclsid = *v7;
        }
      }
    }
    DevFreeObjectProperties(v51);
  }
  v8 = *(_QWORD *)&pclsid.Data1;
  if ( !*(_QWORD *)&pclsid.Data1 )
    v8 = *(_QWORD *)pclsid.Data4;
  if ( v8
    || ((int)sub_1802C2E80(v5, sz, v61) < 0 ? (v9 = CoCreateGuid(&pclsid)) : (v9 = CLSIDFromString(v61, &pclsid)),
        v9 >= 0
     && (*(_QWORD *)&v57 = 0x100000000DLL,
         *((_QWORD *)&v57 + 1) = &pclsid,
         v54 = 1,
         v53 = xmmword_1806587A0,
         v55 = 1,
         v56 = 0LL,
         (int)DevSetObjectProperties(1LL, a3, 1LL, &v53, &v47, &v51, &v46) >= 0)) )
  {
    StringFromGUID2(&pclsid, v61, 39);
    v54 = 10;
    v58 = 57;
    v53 = xmmword_180658770;
    dwOptions = &v53;
    v55 = 0;
    v56 = 0LL;
    v57 = xmmword_1806586C8;
    v59 = 0;
    v60 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, sz, 0LL) < 0 )
      goto LABEL_80;
    if ( v51 == 2 )
    {
      lpData = 0LL;
      v10 = 0;
      hKey = 0LL;
      v11 = -1LL;
      while ( 1 )
      {
        if ( *(_DWORD *)(v46 + 48LL * v10 + 16) != 10 )
          goto LABEL_84;
        v12 = *(_QWORD *)(v46 + 48LL * v10) - 0x101A47EFB725F130LL;
        if ( *(_QWORD *)(v46 + 48LL * v10) == 0x101A47EFB725F130LL )
          v12 = *(_QWORD *)(v46 + 48LL * v10 + 8) + 0x531461739FFD0E5BLL;
        if ( !v12 && (v13 = *(const WCHAR **)(v46 + 48LL * v10 + 40)) != 0LL )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          p_lpData = (char **)&lpData;
        }
        else
        {
LABEL_84:
          if ( *(_DWORD *)(v46 + 48LL * v10 + 16) != 57 )
            goto LABEL_40;
          v16 = *(_QWORD *)(v46 + 48LL * v10) - 0x4ACA104A78C34FC8LL;
          if ( *(_QWORD *)(v46 + 48LL * v10) == 0x4ACA104A78C34FC8LL )
            v16 = *(_QWORD *)(v46 + 48LL * v10 + 8) - 0x576E99524D52A49ELL;
          if ( v16 )
            goto LABEL_40;
          v13 = *(const WCHAR **)(v46 + 48LL * v10 + 40);
          if ( !v13 )
            goto LABEL_40;
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          p_lpData = (char **)&hKey;
        }
        sub_180086AE0(6LL * v10, 0LL, v13, v14, (__int64)dwOptions, p_lpData);
LABEL_40:
        if ( ++v10 >= v51 )
        {
          v17 = lpData;
          v18 = (BYTE *)hKey;
          if ( lpData && hKey )
          {
            v19 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            v20 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[1] = v19;
            v21 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[2] = v20;
            v22 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[3] = v21;
            v23 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[4] = v22;
            v24 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
            SubKey[5] = v23;
            v25 = *(_OWORD *)L"ers\\KnownDevices\\";
            SubKey[6] = v24;
            SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
            v26 = *(_OWORD *)L"nDevices\\";
            v27 = *(_DWORD *)L"\\";
            SubKey[8] = v25;
            SubKey[9] = v26;
            v64 = v27;
            memset(v65, 0, sizeof(v65));
            if ( (int)sub_1800AF960(SubKey, 260LL, (__int64)v61) >= 0 )
            {
              v28 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v29 = v28;
              if ( v28 > 0 )
                v29 = (unsigned __int16)v28 | 0x80070000;
              if ( v29 >= 0 )
              {
                v30 = -1LL;
                do
                  ++v30;
                while ( sz[v30] );
                v31 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v30 + 2);
                v32 = v31;
                if ( v31 > 0 )
                  v32 = (unsigned __int16)v31 | 0x80070000;
                if ( v32 >= 0 )
                {
                  v33 = -1LL;
                  do
                    ++v33;
                  while ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * v33) );
                  v34 = v33 + 1;
                  v35 = (WCHAR *)sub_1800B8AC0(saturated_mul(v34, 2uLL));
                  if ( !(unsigned int)sub_18023E7B0(hKey, 0LL, L"CustomEvent", v35, v34)
                    || StrCmpIW(v35, *(PCWSTR *)(a1 + 32)) )
                  {
                    if ( (int)sub_180093F10(
                                (char *)SubKey,
                                260LL,
                                (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v61) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    if ( (int)sub_180093F10(
                                (char *)SubKey,
                                260LL,
                                (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v61) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                  }
                  sub_180069DF0(v35);
                  v36 = *(const BYTE **)(a1 + 32);
                  v37 = -1LL;
                  do
                    ++v37;
                  while ( *(_WORD *)&v36[2 * v37] );
                  v38 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v36, 2 * v37 + 2);
                  v39 = v38;
                  if ( v38 > 0 )
                    v39 = (unsigned __int16)v38 | 0x80070000;
                  if ( v39 >= 0 )
                  {
                    v40 = -1LL;
                    do
                      ++v40;
                    while ( *(_WORD *)&v17[2 * v40] );
                    v41 = RegSetValueExW(hKey, L"Label", 0, 1u, v17, 2 * v40 + 2);
                    v42 = v41;
                    if ( v41 > 0 )
                      v42 = (unsigned __int16)v41 | 0x80070000;
                    if ( v42 >= 0 )
                    {
                      do
                        ++v11;
                      while ( *(_WORD *)&v18[2 * v11] );
                      RegSetValueExW(hKey, L"Icon", 0, 2u, v18, 2 * v11 + 2);
                    }
                  }
                }
                RegCloseKey(hKey);
              }
            }
          }
          else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          {
            sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x10u, (__int64)&unk_1806585E0);
          }
          CoTaskMemFree(v17);
          CoTaskMemFree(v18);
          goto LABEL_80;
        }
      }
    }
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x11u, (__int64)&unk_1806585E0);
LABEL_80:
    if ( v46 )
      DevFreeObjectProperties(v51);
  }
}
