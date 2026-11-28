/*
 * XREFs of ?_IsBrowserApp@@YG_NPAUHKEY__@@PBG@Z @ 0x698FE4BB
 * Callers:
 *     ?_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x698FE2BA (-_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Is32BitProcessRunningOnWow64@@YG_NXZ @ 0x69CEC666 (-Is32BitProcessRunningOnWow64@@YG_NXZ.c)
 */

char __fastcall _IsBrowserApp(HKEY a1, const WCHAR *a2)
{
  LSTATUS v4; // eax
  signed int v5; // esi
  bool v6; // sf
  char v7; // bl
  unsigned int v8; // esi
  LPCWCH v9; // eax
  const WCHAR *v10; // ecx
  LSTATUS ValueW; // eax
  signed int v12; // ebx
  LSTATUS v14; // eax
  bool v15; // sf
  unsigned int v16; // [esp+0h] [ebp-68h]
  int *v17; // [esp+4h] [ebp-64h]
  HKEY phkResult; // [esp+Ch] [ebp-5Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-58h] BYREF
  _BYTE pvData[80]; // [esp+14h] [ebp-54h] BYREF

  phkResult = 0;
  v4 = RegOpenKeyExW(a1, a2, 0, 0x20019u, &phkResult);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
    goto LABEL_4;
  if ( Is32BitProcessRunningOnWow64() )
  {
    v14 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &phkResult);
    v15 = v14 < 0;
    if ( v14 <= 0 )
      goto LABEL_21;
    v5 = (unsigned __int16)v14 | 0x80070000;
  }
  v15 = v5 < 0;
LABEL_21:
  if ( v15 )
    return 0;
LABEL_4:
  v7 = 1;
  v8 = 0;
  do
  {
    if ( v8 >= 2 )
      break;
    v9 = (&c_rgszBrowserExts)[v8];
    if ( v9 )
    {
      v10 = L"FileAssociations";
      if ( *v9 == 46 )
        continue;
    }
    v10 = L"UrlAssociations";
    pcbData = 78;
    ValueW = RegGetValueW(phkResult, v10, v9, 2u, 0, pvData, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    ++v8;
    v7 = v12 >= 0;
  }
  while ( v7 );
  if ( v7 && SHRegGetBOOLWithREGSAM((HKEY)L"Hidden", 0, (const unsigned __int16 *)&pcbData, v16, v17) >= 0 )
    v7 = pcbData != 0 ? 0 : v7;
  RegCloseKey(phkResult);
  return v7;
}
