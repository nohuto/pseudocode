/*
 * XREFs of ?CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z @ 0x698D7696
 * Callers:
 *     ?Init@CControlPanelEnum@@QAEJXZ @ 0x698D74BE (-Init@CControlPanelEnum@@QAEJXZ.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall CPLD_GetRegModulesWorker(int a1, int a2)
{
  const WCHAR *v3; // esi
  DWORD v4; // edi
  HLOCAL v5; // eax
  _BYTE *v6; // ecx
  DWORD v7; // edx
  HDPA v8; // eax
  _DWORD *v9; // esi
  SIZE_T v10; // [esp-4h] [ebp-24h]
  int v11; // [esp+Ch] [ebp-14h]
  HKEY phkResult; // [esp+10h] [ebp-10h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-Ch] BYREF
  int pvData; // [esp+18h] [ebp-8h] BYREF

  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
  if ( IsOS_OS_WOW6432() )
    v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
  v4 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v3, 0, 0x20019u, &phkResult) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(phkResult, L"Presentation LCID", 0, 0, &pvData, &pcbData)
      && pvData == GetUserDefaultUILanguage()
      && !SHQueryValueExW(phkResult, L"Presentation Cache", 0, 0, 0, &pcbData) )
    {
      if ( pcbData )
      {
        LODWORD(v10) = pcbData;
        v5 = LocalAlloc(0x40u, v10);
        *(_DWORD *)(a2 + 8) = v5;
        if ( v5 )
        {
          if ( !SHQueryValueExW(phkResult, L"Presentation Cache", 0, 0, v5, &pcbData) )
          {
            v6 = *(_BYTE **)(a2 + 8);
            if ( (v6[4] & 2) != 0 )
            {
              v7 = 0;
              if ( pcbData )
              {
                while ( 1 )
                {
                  v11 = *(_DWORD *)&v6[v7];
                  if ( (unsigned int)(v11 - 36) > 0x810 )
                    break;
                  v7 += v11;
                  if ( v7 > pcbData )
                    break;
                  if ( v7 >= pcbData )
                    goto LABEL_18;
                }
                LocalFree(v6);
                *(_DWORD *)(a2 + 8) = 0;
                v6 = 0;
              }
LABEL_18:
              if ( v6 )
              {
                v8 = DPA_Create(32);
                *(_DWORD *)(a2 + 12) = v8;
                if ( v8 )
                {
                  if ( pcbData )
                  {
                    do
                    {
                      v9 = (_DWORD *)(v4 + *(_DWORD *)(a2 + 8));
                      v9[1] |= 1u;
                      DPA_InsertPtr(*(HDPA *)(a2 + 12), 0x7FFFFFFF, v9);
                      v4 += *v9;
                    }
                    while ( v4 < pcbData );
                    v8 = *(HDPA *)(a2 + 12);
                  }
                  *(_DWORD *)(a2 + 16) = *(_DWORD *)v8;
                }
              }
            }
            else
            {
              LocalFree(*(HLOCAL *)(a2 + 8));
              *(_DWORD *)(a2 + 8) = 0;
            }
          }
        }
      }
    }
    RegCloseKey(phkResult);
  }
}
