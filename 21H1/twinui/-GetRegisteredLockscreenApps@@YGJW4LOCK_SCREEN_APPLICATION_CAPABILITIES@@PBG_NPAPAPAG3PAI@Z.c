/*
 * XREFs of ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGHPAPAPAG2PAI@Z @ 0x103E5660 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 */

int __fastcall GetRegisteredLockscreenApps(int a1, DWORD a2, char a3, int *a4, LPVOID *a5, unsigned int *a6)
{
  unsigned int v7; // ebx
  int v8; // esi
  const wchar_t *v9; // eax
  int v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  bool v13; // sf
  DWORD v14; // eax
  DWORD v15; // ecx
  LSTATUS v16; // eax
  bool v17; // sf
  unsigned int v18; // eax
  int v19; // ecx
  LPVOID *v20; // edi
  unsigned int v21; // eax
  unsigned __int16 **v22; // edx
  unsigned int v23; // kr00_4
  int v24; // esi
  LPVOID *v25; // ecx
  void *v26; // eax
  LPVOID *v27; // edi
  int v28; // esi
  unsigned int *v30; // [esp+0h] [ebp-450h]
  unsigned int v31; // [esp+0h] [ebp-450h]
  unsigned int v32; // [esp+0h] [ebp-450h]
  void **v33; // [esp+0h] [ebp-450h]
  void **v34; // [esp+4h] [ebp-44Ch]
  unsigned int *v35; // [esp+4h] [ebp-44Ch]
  DWORD pcchName; // [esp+18h] [ebp-438h] BYREF
  int v37; // [esp+1Ch] [ebp-434h]
  HLOCAL hMem; // [esp+20h] [ebp-430h] BYREF
  LPVOID *v39; // [esp+24h] [ebp-42Ch]
  DWORD cSubKeys; // [esp+28h] [ebp-428h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-424h]
  int v42; // [esp+30h] [ebp-420h]
  HKEY phkResult; // [esp+34h] [ebp-41Ch] BYREF
  unsigned int pvData; // [esp+38h] [ebp-418h] BYREF
  WCHAR SubKey[260]; // [esp+3Ch] [ebp-414h] BYREF
  WCHAR pszName[260]; // [esp+244h] [ebp-20Ch] BYREF

  cSubKeys = a2;
  *a4 = 0;
  v39 = a5;
  *a6 = 0;
  if ( a1 == 1 )
  {
    v7 = 1;
  }
  else if ( a1 == 2 )
  {
    v7 = 7;
  }
  else
  {
    v7 = a1 == 16;
  }
  pv = 0;
  phkResult = 0;
  if ( !a5
    || (*a5 = 0, v8 = ULongLongToULong((int *)&hMem, 4LL * v7, v30), v8 >= 0)
    && (v8 = CTCoAllocPolicy::Alloc(1, hMem, (void **)&phkResult, v31, v34), pv = phkResult, v8 >= 0) )
  {
    v8 = ValidateParams(a1, cSubKeys, &hMem);
    if ( v8 < 0 )
    {
LABEL_63:
      CoTaskMemFree(pv);
      return v8;
    }
    v42 = 0;
    phkResult = 0;
    v8 = ULongLongToULong((int *)&cSubKeys, 4LL * v7, v30);
    if ( v8 < 0
      || (v8 = CTCoAllocPolicy::Alloc(1, (void *)cSubKeys, (void **)&phkResult, v32, v34), v42 = (int)phkResult, v8 < 0) )
    {
LABEL_62:
      LocalFree(hMem);
      goto LABEL_63;
    }
    if ( a1 == 1 )
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v9 = L"BadKey";
    }
    v8 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104u, L"%s\\%s", hMem, v9);
    if ( v8 >= 0 )
    {
      v10 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &phkResult);
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v10 = (unsigned __int16)v10 | 0x80070000;
        v11 = v10 < 0;
      }
      if ( v11 )
      {
        v8 = v10 != -2147024894 ? v10 : 0;
        pvData = v8;
      }
      else
      {
        v12 = RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
        v8 = v12;
        pvData = v12;
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v8 = (unsigned __int16)v12 | 0x80070000;
          pvData = v8;
          v13 = 1;
        }
        if ( !v13 )
        {
          v14 = cSubKeys;
          if ( cSubKeys )
          {
            v15 = 0;
            v37 = 0;
            while ( v15 < v14 && v15 < v7 )
            {
              pcchName = 260;
              v16 = SHEnumKeyExW(phkResult, v15, pszName, &pcchName);
              v8 = v16;
              v17 = v16 < 0;
              if ( v16 > 0 )
              {
                v8 = (unsigned __int16)v16 | 0x80070000;
                v17 = 1;
              }
              if ( !v17
                && SHRegGetDWORD(pszName, phkResult, L"UiOrder", &pvData, (const unsigned __int16 *)v33, v35) >= 0 )
              {
                v18 = pvData;
                if ( pvData < v7 )
                {
                  v19 = v42;
                  if ( !*(_DWORD *)(v42 + 4 * pvData) )
                  {
                    v20 = (LPVOID *)pv;
                    if ( v39 )
                    {
                      v21 = SHRegAllocData(
                              pszName,
                              phkResult,
                              (const WCHAR *)&stru_100967A8,
                              2u,
                              (unsigned __int16 *)pv + 2 * pvData,
                              v42,
                              v33,
                              v35);
                      v19 = v42;
                      v8 = v21;
                      v18 = pvData;
                    }
                    if ( v8 >= 0 )
                    {
                      if ( !a3
                        || (v8 = SHRegAllocData(
                                   pszName,
                                   phkResult,
                                   (const WCHAR *)&stru_100967F0,
                                   2u,
                                   (unsigned __int16 *)(v19 + 4 * v18),
                                   v19,
                                   v33,
                                   v35),
                            v18 = pvData,
                            v8 < 0) )
                      {
                        v22 = (unsigned __int16 **)(v42 + 4 * v18);
                        v23 = wcslen((const unsigned __int16 *)pszName);
                        v8 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszName, v23, v23, v22);
                        v18 = pvData;
                      }
                    }
                    if ( v8 == -2147024894 )
                    {
                      v24 = v42;
                      CoTaskMemFree(*(LPVOID *)(v42 + 4 * v18));
                      *(_DWORD *)(v24 + 4 * pvData) = 0;
                      if ( v39 )
                      {
                        CoTaskMemFree(v20[pvData]);
                        v20[pvData] = 0;
                      }
                      v8 = 0;
                    }
                  }
                }
              }
              v15 = ++v37;
              if ( v8 < 0 )
                break;
              v14 = cSubKeys;
            }
            pvData = v8;
          }
        }
        RegCloseKey(phkResult);
      }
      if ( v8 >= 0 )
      {
        *a4 = v42;
        v25 = v39;
        *a6 = v7;
        if ( v25 )
          *v25 = pv;
        v26 = 0;
        pv = 0;
        goto LABEL_61;
      }
      if ( v7 )
      {
        v27 = (LPVOID *)pv;
        v28 = v42 - (_DWORD)pv;
        do
        {
          CoTaskMemFree(*(LPVOID *)((char *)v27 + v28));
          if ( v39 )
            CoTaskMemFree(*v27);
          ++v27;
          --v7;
        }
        while ( v7 );
        v8 = pvData;
      }
    }
    v26 = (void *)v42;
LABEL_61:
    CoTaskMemFree(v26);
    goto LABEL_62;
  }
  return v8;
}
