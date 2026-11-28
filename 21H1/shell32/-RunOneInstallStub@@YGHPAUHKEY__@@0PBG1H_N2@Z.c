/*
 * XREFs of ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z @ 0x69918853 (-RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z.c)
 * Callees:
 *     ?GetVersionFromString@@YGJPBGPAK1@Z @ 0x699193E3 (-GetVersionFromString@@YGJPBGPAK1@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ConfirmUninstall@@YGIPBG@Z @ 0x69AB2450 (-ConfirmUninstall@@YGIPBG@Z.c)
 *     ?IndicateProgress@@YGXPBGH@Z @ 0x69AB2530 (-IndicateProgress@@YGXPBGH@Z.c)
 *     ?ShellComponentSetup@@YGXPBG0@Z @ 0x69AB2678 (-ShellComponentSetup@@YGXPBG0@Z.c)
 *     _McTemplateU0zttt_EtwEventWriteTransfer@24 @ 0x69AB26BD (_McTemplateU0zttt_EtwEventWriteTransfer@24.c)
 *     _ShellExecuteRegApp@12 @ 0x69CF478A (_ShellExecuteRegApp@12.c)
 */

int __userpurge RunOneInstallStub@<eax>(
        HKEY a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpSubKey,
        const WCHAR *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        char a7,
        bool a8,
        bool a9)
{
  int v9; // esi
  char v10; // cl
  char v11; // dl
  char v12; // al
  int BOOLWithREGSAM; // eax
  int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // eax
  char v18; // bl
  _WORD *v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // ecx
  size_t v25; // [esp-4h] [ebp-808h]
  unsigned __int16 *v26; // [esp+0h] [ebp-804h]
  const unsigned __int16 *v27; // [esp+0h] [ebp-804h]
  int *v28; // [esp+4h] [ebp-800h]
  const unsigned __int16 *v29; // [esp+4h] [ebp-800h]
  unsigned __int16 v30[2]; // [esp+10h] [ebp-7F4h] BYREF
  unsigned int v31; // [esp+14h] [ebp-7F0h]
  int v32; // [esp+18h] [ebp-7ECh]
  unsigned int v33; // [esp+1Ch] [ebp-7E8h]
  unsigned int v34; // [esp+20h] [ebp-7E4h]
  HKEY hKey; // [esp+24h] [ebp-7E0h]
  _BYTE *v36; // [esp+28h] [ebp-7DCh]
  unsigned __int16 v37[3]; // [esp+2Ch] [ebp-7D8h] BYREF
  char v38; // [esp+33h] [ebp-7D1h]
  HKEY phkResult; // [esp+34h] [ebp-7D0h] BYREF
  HKEY v40; // [esp+38h] [ebp-7CCh] BYREF
  BYTE Data[4]; // [esp+3Ch] [ebp-7C8h] BYREF
  BYTE v42[4]; // [esp+40h] [ebp-7C4h] BYREF
  PCWSTR psz2; // [esp+44h] [ebp-7C0h] BYREF
  DWORD pcbData; // [esp+48h] [ebp-7BCh] BYREF
  DWORD pdwType; // [esp+4Ch] [ebp-7B8h] BYREF
  _BYTE v46[520]; // [esp+50h] [ebp-7B4h] BYREF
  _BYTE pvData[520]; // [esp+258h] [ebp-5ACh] BYREF
  _WORD v48[260]; // [esp+460h] [ebp-3A4h] BYREF
  BYTE v49[2]; // [esp+668h] [ebp-19Ch] BYREF
  BYTE v50[48]; // [esp+774h] [ebp-90h] BYREF
  WCHAR v51[24]; // [esp+7A4h] [ebp-60h] BYREF
  WCHAR v52[10]; // [esp+7D4h] [ebp-30h] BYREF
  BYTE v53[2]; // [esp+7E8h] [ebp-1Ch] BYREF

  v9 = 0;
  psz2 = a4;
  hKey = a1;
  if ( RegOpenKeyExW(a2, lpSubKey, 0, 1u, &phkResult) )
    return v9;
  v10 = (char)a6;
  v11 = a7;
  v12 = (unsigned __int8)a6 ^ 1;
  v40 = 0;
  v38 = (unsigned __int8)a6 ^ 1;
  if ( a7 )
  {
    v38 = (unsigned __int8)a6 ^ 1;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM((HKEY)&stru_698417E0, 0, v37, HIDWORD(v25), v28);
    v10 = (char)a6;
    v11 = a7;
    if ( BOOLWithREGSAM >= 0 )
    {
      v12 = *(_DWORD *)v37 != 0;
      v38 = *(_DWORD *)v37 != 0;
    }
    else
    {
      v12 = v38;
    }
  }
  if ( (byte_69D46943 & 0x40) != 0 )
    McTemplateU0zttt_EtwEventWriteTransfer(lpSubKey, v10, v11, v12);
  pcbData = 520;
  if ( SHQueryValueExW(phkResult, L"StubPath", 0, &pdwType, pvData, &pcbData) || pdwType != 1 && pdwType != 2 )
  {
    RegCloseKey(phkResult);
    return 0;
  }
  pcbData = 4;
  if ( !RegQueryValueExW(phkResult, L"IsInstalled", 0, &pdwType, Data, &pcbData)
    && (pdwType == 4 || pdwType == 3 && pcbData == 4) )
  {
    v15 = *(_DWORD *)Data;
  }
  else
  {
    v15 = 1;
    *(_DWORD *)Data = 1;
  }
  LODWORD(v25) = 520;
  memset(v48, 0, v25);
  if ( v15 )
    SHRegGetStringEx((HKEY)&stru_69841774, 2u, v48, 260, v26, (unsigned int)v28);
  v36 = v46;
  if ( (int)SHLoadRegUIStringW(phkResult, L"LocalizedName", v46, 260) < 0 )
  {
    pcbData = 520;
    if ( SHQueryValueExW(phkResult, &pszSubIdList, 0, &pdwType, v46, &pcbData) || pdwType != 1 )
    {
      v19 = v48;
      if ( !v48[0] )
        v19 = pvData;
      v36 = v19;
    }
  }
  if ( !*(_DWORD *)Data )
  {
    if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &v40) )
      goto LABEL_44;
    psz2 = 0;
    pcbData = 4;
    if ( !RegQueryValueExW(phkResult, L"DontAsk", 0, &pdwType, (LPBYTE)&psz2, &pcbData)
      && (pdwType == 4 || pdwType == 3 && pcbData == 4)
      && psz2 == (PCWSTR)1 )
    {
      goto LABEL_44;
    }
    if ( a5 != (const unsigned __int16 *)-1 && (a5 || *lpSubKey != 62) )
    {
      if ( a5 != (const unsigned __int16 *)1 )
        goto LABEL_111;
      if ( *lpSubKey == 60 )
      {
LABEL_115:
        v9 = 1;
LABEL_44:
        v18 = v38;
        goto LABEL_45;
      }
      if ( *lpSubKey == 62 )
      {
LABEL_111:
        if ( a5 != (const unsigned __int16 *)2 || *lpSubKey != 60 )
        {
          if ( a5 && (a5 != (const unsigned __int16 *)1 || *lpSubKey != 60) )
            goto LABEL_44;
          goto LABEL_115;
        }
      }
    }
    if ( psz2 == (PCWSTR)2 || ConfirmUninstall(v26) == 6 )
    {
      IndicateProgress(v26, (int)v28);
      ShellExecuteRegApp(v24);
      RegCloseKey(v40);
      v40 = 0;
      RegDeleteKeyExW(hKey, lpSubKey, 0, 0);
    }
    goto LABEL_44;
  }
  pcbData = 4;
  v33 = 0;
  v16 = 0;
  *(_DWORD *)v30 = 0;
  v31 = 0;
  if ( RegQueryValueExW(phkResult, L"CloneUser", 0, &pdwType, v42, &pcbData)
    || pdwType != 4 && (pdwType != 3 || pcbData != 4) )
  {
    *(_DWORD *)v42 = 0;
  }
  pcbData = 48;
  if ( RegQueryValueExW(phkResult, L"Version", 0, &pdwType, (LPBYTE)v51, &pcbData)
    || pdwType != 1
    || GetVersionFromString(v37, (unsigned int *)v26, (unsigned int *)v28) < 0 )
  {
    v32 = 0;
    v17 = 0;
    *(_DWORD *)v37 = 0;
  }
  else
  {
    v17 = v34;
    v32 = 1;
  }
  v34 = v17;
  pcbData = 20;
  if ( RegQueryValueExW(phkResult, L"Locale", 0, &pdwType, v53, &pcbData) || pdwType != 1 )
    *(_WORD *)v53 = 0;
  if ( RegOpenKeyExW(hKey, lpSubKey, 0, 3u, &v40) )
  {
    v40 = 0;
  }
  else
  {
    pcbData = 48;
    if ( RegQueryValueExW(v40, L"Version", 0, &pdwType, v50, &pcbData)
      || pdwType != 1
      || GetVersionFromString(v30, (unsigned int *)v26, (unsigned int *)v28) < 0 )
    {
      v33 = 0;
    }
    else
    {
      v16 = v31;
      v33 = *(_DWORD *)v30;
    }
    if ( *(_WORD *)v53 )
    {
      pcbData = 20;
      if ( !RegQueryValueExW(v40, L"Locale", 0, &pdwType, (LPBYTE)v52, &pcbData)
        && pdwType == 1
        && !lstrcmpW((LPCWSTR)v53, v52) )
      {
        *(_WORD *)v53 = 0;
      }
    }
    if ( *(_DWORD *)v42 )
    {
      pcbData = 258;
      if ( RegQueryValueExW(v40, L"Username", 0, &pdwType, v49, &pcbData) || pdwType != 1 )
        *(_WORD *)v49 = 0;
    }
  }
  if ( v40
    && (!v32 || v34 <= v16 && (v34 != v16 || *(_DWORD *)v37 <= v33))
    && !*(_WORD *)v53
    && (!*(_DWORD *)v42 || !StrCmpIW((PCWSTR)v49, psz2)) )
  {
    goto LABEL_44;
  }
  if ( a5 != (const unsigned __int16 *)-1 && (a5 || *lpSubKey != 60) )
  {
    if ( a5 != (const unsigned __int16 *)1 )
      goto LABEL_82;
    if ( *lpSubKey == 60 )
      goto LABEL_85;
    if ( *lpSubKey == 62 )
    {
LABEL_82:
      if ( a5 != (const unsigned __int16 *)2 || *lpSubKey != 62 )
      {
        if ( a5 )
        {
          if ( a5 == (const unsigned __int16 *)1 )
          {
LABEL_85:
            v18 = v38;
            if ( *lpSubKey == 62 )
              v9 = 1;
            goto LABEL_45;
          }
          goto LABEL_44;
        }
        goto LABEL_115;
      }
    }
  }
  IndicateProgress(v26, (int)v28);
  v18 = v38;
  if ( v38 )
  {
    if ( v48[0] )
      ShellComponentSetup(v27, v29);
    else
      ShellExecuteRegApp(v20);
  }
  if ( !v40 )
  {
    RegCreateKeyExW(hKey, lpSubKey, 0, 0, 0, 2u, 0, &v40, 0);
    if ( !v40 )
      goto LABEL_47;
  }
  if ( v32 )
  {
    v21 = lstrlenW(v51);
    RegSetValueExW(v40, L"Version", 0, 1u, (const BYTE *)v51, 2 * v21 + 2);
  }
  if ( *(_WORD *)v53 )
  {
    v22 = lstrlenW((LPCWSTR)v53);
    RegSetValueExW(v40, L"Locale", 0, 1u, v53, 2 * v22 + 2);
  }
  if ( *(_DWORD *)v42 )
  {
    v23 = lstrlenW(psz2);
    RegSetValueExW(v40, L"Username", 0, 1u, (const BYTE *)psz2, 2 * v23 + 2);
  }
LABEL_45:
  if ( v40 )
    RegCloseKey(v40);
LABEL_47:
  RegCloseKey(phkResult);
  if ( (byte_69D46943 & 0x40) != 0 )
    McTemplateU0zttt_EtwEventWriteTransfer(lpSubKey, (char)a6, a7, v18);
  return v9;
}
