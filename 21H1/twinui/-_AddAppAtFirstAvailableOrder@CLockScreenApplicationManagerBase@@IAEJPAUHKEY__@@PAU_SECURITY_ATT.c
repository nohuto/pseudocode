/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     _WPP_SF_SSd@28 @ 0x103E7B93 (_WPP_SF_SSd@28.c)
 */

int __stdcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        HKEY a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v6; // ebx
  int v7; // esi
  LSTATUS v8; // eax
  bool v9; // sf
  char *v10; // ecx
  PVOID *v11; // eax
  LSTATUS v12; // eax
  bool v13; // sf
  unsigned int v14; // ecx
  unsigned int v15; // eax
  const wchar_t *v16; // ecx
  unsigned int *v18; // [esp+0h] [ebp-23Ch]
  unsigned int v19; // [esp+0h] [ebp-23Ch]
  const unsigned __int16 *v20; // [esp+0h] [ebp-23Ch]
  void **v21; // [esp+4h] [ebp-238h]
  unsigned int *v22; // [esp+4h] [ebp-238h]
  unsigned int pvData; // [esp+14h] [ebp-228h] BYREF
  DWORD pcchName; // [esp+18h] [ebp-224h] BYREF
  DWORD cSubKeys; // [esp+1Ch] [ebp-220h] BYREF
  int v26; // [esp+20h] [ebp-21Ch]
  LPVOID pv; // [esp+24h] [ebp-218h] BYREF
  void *v28; // [esp+28h] [ebp-214h] BYREF
  HKEY hKey; // [esp+2Ch] [ebp-210h]
  WCHAR pszName[260]; // [esp+30h] [ebp-20Ch] BYREF

  hKey = a1;
  v26 = a4;
  if ( a3 == 1 )
  {
    v6 = 1;
  }
  else if ( a3 == 2 )
  {
    v6 = 7;
  }
  else
  {
    v6 = a3 == 16;
  }
  pv = 0;
  v7 = ULongLongToULong((int *)&v28, v6, v18);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(1, v28, &pv, v19, v21);
    if ( v7 >= 0 )
    {
      v8 = RegQueryInfoKeyW(hKey, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
      v7 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v7 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( v9 )
      {
        v11 = (PVOID *)WPP_GLOBAL_Control;
      }
      else
      {
        if ( cSubKeys )
        {
          v10 = (char *)(cSubKeys - 1);
          v11 = (PVOID *)WPP_GLOBAL_Control;
          v28 = (void *)(cSubKeys - 1);
          while ( 1 )
          {
            if ( (int)v10 < 0 )
              goto LABEL_28;
            pcchName = 260;
            v12 = SHEnumKeyExW(hKey, (DWORD)v10, pszName, &pcchName);
            v7 = v12;
            v13 = v12 < 0;
            if ( v12 > 0 )
            {
              v7 = (unsigned __int16)v12 | 0x80070000;
              v13 = 1;
            }
            if ( v13 )
            {
              v11 = (PVOID *)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                goto LABEL_25;
              WPP_SF_ll(
                0x2Au,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                (char)v28,
                v7);
            }
            else if ( SHRegGetDWORD(pszName, hKey, L"UiOrder", &pvData, v20, v22) < 0 || pvData >= v6 )
            {
              CLockScreenApplicationManagerBase::_RemoveAppByAppId(hKey, a3, pszName, 0);
            }
            else
            {
              *((_BYTE *)pv + pvData) = 1;
            }
            v11 = (PVOID *)WPP_GLOBAL_Control;
LABEL_25:
            v10 = (char *)v28 - 1;
            v28 = (char *)v28 - 1;
            if ( v7 < 0 )
              goto LABEL_28;
          }
        }
        v11 = (PVOID *)WPP_GLOBAL_Control;
LABEL_28:
        if ( v7 >= 0 )
        {
          v14 = v6;
          v15 = 0;
          do
          {
            if ( v15 >= v6 )
              break;
            if ( !*((_BYTE *)pv + v15) )
              v14 = v15;
            ++v15;
          }
          while ( v14 == v6 );
          if ( v14 < v6 )
            v7 = CLockScreenApplicationManagerBase::_AddAppAtOrder(hKey, a2, a3, v26, a5, v14, a6, 0);
LABEL_46:
          CoTaskMemFree(pv);
          return v7;
        }
      }
      if ( v11 != &WPP_GLOBAL_Control && ((_BYTE)v11[7] & 2) != 0 )
      {
        if ( a3 == 1 )
        {
          v16 = L"Tile";
        }
        else if ( a3 == 2 )
        {
          v16 = L"Badge";
        }
        else
        {
          v16 = L"Alarm";
          if ( a3 != 16 )
            v16 = (const wchar_t *)L"Unknown";
        }
        WPP_SF_SSd(*((_QWORD *)v11 + 2), v26, (int)v16, v7);
      }
      goto LABEL_46;
    }
  }
  return v7;
}
