/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281B25
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  const void *v1; // ecx
  LSTATUS v2; // eax
  void *v3; // esi
  bool v4; // sf
  int v5; // edx
  int v7; // eax
  const void *v8; // ecx
  LSTATUS v9; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  bool v12; // sf
  size_t v13; // [esp-4h] [ebp-2FCh]
  size_t v14; // [esp-4h] [ebp-2FCh]
  const unsigned __int16 *v15; // [esp+0h] [ebp-2F8h]
  unsigned int v16; // [esp+0h] [ebp-2F8h]
  unsigned int *v17; // [esp+4h] [ebp-2F4h]
  struct _SECURITY_ATTRIBUTES *v18; // [esp+4h] [ebp-2F4h]
  struct _SECURITY_ATTRIBUTES *v19; // [esp+4h] [ebp-2F4h]
  int v20; // [esp+8h] [ebp-2F0h]
  BYTE v21[4]; // [esp+Ch] [ebp-2ECh] BYREF
  BYTE v22[4]; // [esp+10h] [ebp-2E8h] BYREF
  BYTE Data[4]; // [esp+14h] [ebp-2E4h] BYREF
  int pvData; // [esp+18h] [ebp-2E0h] BYREF
  BOOL v25; // [esp+1Ch] [ebp-2DCh] BYREF
  WCHAR pszPath[260]; // [esp+20h] [ebp-2D8h] BYREF
  WCHAR Parameters[64]; // [esp+228h] [ebp-D0h] BYREF
  wchar_t v28[38]; // [esp+2A8h] [ebp-50h] BYREF
  int retaddr; // [esp+2FCh] [ebp+4h]

  wcscpy(v28, L"Software\\Microsoft\\ColorFiltering");
  v25 = 0;
  pvData = 0;
  qmemcpy(Parameters, L"/colorfiltershortcut", 0x28u);
  LODWORD(v13) = 86;
  Parameters[20] = aColorfiltersho[20];
  memset(&Parameters[21], 0, v13);
  if ( SHRegGetDWORD((const WCHAR *)v28, HKEY_CURRENT_USER, (const WCHAR *)&stru_10083678, &pvData, v15, v17) >= 0 )
  {
    v7 = pvData;
  }
  else
  {
    *(_DWORD *)Data = 0;
    v2 = _RegSetKeyValueWithSDDL(
           (const WCHAR *)v28,
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_10083678,
           4u,
           Data,
           4u,
           v1,
           HIDWORD(v14),
           v18);
    v3 = (void *)v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (void *)((unsigned __int16)v2 | 0x80070000);
      v4 = 1;
    }
    if ( v4 )
    {
      v5 = 828;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v3,
        HIDWORD(v14),
        (const char *)v18,
        v20);
      return v3;
    }
    v7 = 0;
    pvData = 0;
  }
  if ( v7 )
  {
    if ( SHRegGetDWORD(
           (const WCHAR *)v28,
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_10083694,
           &v25,
           (const unsigned __int16 *)HIDWORD(v14),
           &v18->nLength) >= 0 )
    {
      v25 = !v25;
      *(_DWORD *)v21 = v25;
      v11 = _RegSetKeyValueWithSDDL(
              (const WCHAR *)v28,
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_10083694,
              4u,
              v21,
              4u,
              v8,
              v16,
              v19);
      v3 = (void *)v11;
      v12 = v11 < 0;
      if ( v11 > 0 )
      {
        v3 = (void *)((unsigned __int16)v11 | 0x80070000);
        v12 = 1;
      }
      if ( v12 )
      {
        v5 = 850;
        goto LABEL_6;
      }
      if ( !v25 )
        StringCchCatW(64, L" /resettransferkeys", HIDWORD(v14), (const unsigned __int16 *)v18);
    }
    else
    {
      *(_DWORD *)v22 = 1;
      v9 = _RegSetKeyValueWithSDDL(
             (const WCHAR *)v28,
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_10083694,
             4u,
             v22,
             4u,
             v8,
             v16,
             v19);
      v3 = (void *)v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v3 = (void *)((unsigned __int16)v9 | 0x80070000);
        v10 = 1;
      }
      if ( v10 )
      {
        v5 = 844;
        goto LABEL_6;
      }
    }
    LODWORD(v14) = 520;
    memset(pszPath, 0, v14);
    v3 = (void *)SHGetFolderPathW(0, 37, 0, 0, pszPath);
    if ( (int)v3 < 0 )
    {
      v5 = 859;
      goto LABEL_6;
    }
    StringCchCatW(260, L"\\atbroker.exe", HIDWORD(v14), (const unsigned __int16 *)v18);
    ShellExecuteW(0, 0, pszPath, Parameters, 0, 1);
  }
  return 0;
}
