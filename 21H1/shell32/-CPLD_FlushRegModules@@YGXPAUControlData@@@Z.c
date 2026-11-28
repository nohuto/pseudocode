/*
 * XREFs of ?CPLD_FlushRegModules@@YGXPAUControlData@@@Z @ 0x698D7504
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475 (-CPLD_Destroy@@YGXPAUControlData@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void __usercall CPLD_FlushRegModules(int a1@<ecx>, unsigned int a2@<ebx>, int a3@<edi>)
{
  int v3; // esi
  BYTE *v4; // ebx
  unsigned int v5; // edi
  char *Ptr; // eax
  unsigned int v7; // esi
  _DWORD *v8; // eax
  BYTE *v9; // edi
  unsigned int v10; // edi
  int v11; // ebx
  const WCHAR *v12; // eax
  size_t v13; // [esp-Ch] [ebp-38h]
  const WCHAR *lpSubKey; // [esp+4h] [ebp-28h]
  BYTE *v15; // [esp+8h] [ebp-24h]
  const WCHAR *lpString1; // [esp+Ch] [ebp-20h]
  int v17; // [esp+10h] [ebp-1Ch]
  BYTE *uBytes; // [esp+14h] [ebp-18h] BYREF
  int uBytes_4; // [esp+18h] [ebp-14h]
  unsigned int v20; // [esp+1Ch] [ebp-10h]
  HKEY phkResult; // [esp+20h] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+24h] [ebp-8h] BYREF

  v3 = a1;
  uBytes_4 = a1;
  if ( *(_DWORD *)(a1 + 20) )
  {
    v20 = **(_DWORD **)(a1 + 12);
    if ( ULongLongToULong(2100LL * v20, (unsigned int *)&uBytes) >= 0 )
    {
      v4 = (BYTE *)LocalAlloc(0x40u, __PAIR64__(a2, (unsigned int)uBytes));
      uBytes = v4;
      if ( v4 )
      {
        if ( IsOS_OS_WOW6432() )
        {
          v17 = 1;
          lpSubKey = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
        }
        else
        {
          v17 = 0;
          lpSubKey = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        }
        HIDWORD(v13) = a3;
        v5 = 0;
        v15 = v4;
        if ( v20 )
        {
          do
          {
            LODWORD(v13) = v5;
            Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(v3 + 12), v13);
            v7 = v5;
            if ( v5 >= v20 )
              break;
            lpString1 = (const WCHAR *)(Ptr + 36);
            do
            {
              LODWORD(v13) = v7;
              *(_DWORD *)Data = g_pfn_DPA_GetPtr(*(HDPA *)(uBytes_4 + 12), v13);
              if ( lstrcmpW(lpString1, (LPCWSTR)(*(_DWORD *)Data + 36)) )
                break;
              if ( !*(_DWORD *)(*(_DWORD *)Data + 24) && !v17 )
              {
                v10 = v20;
                if ( ++v7 < v20 )
                {
                  v11 = uBytes_4;
                  do
                  {
                    LODWORD(v13) = v7;
                    v12 = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v11 + 12), v13);
                    if ( lstrcmpW(lpString1, v12 + 18) )
                      break;
                    ++v7;
                  }
                  while ( v7 < v10 );
                  v4 = v15;
                }
                v5 = v7;
                break;
              }
            }
            while ( ++v7 < v20 );
            if ( v5 < v7 )
            {
              do
              {
                LODWORD(v13) = v5;
                v8 = g_pfn_DPA_GetPtr(*(HDPA *)(uBytes_4 + 12), v13);
                if ( v8 )
                {
                  LODWORD(v13) = *v8;
                  memmove(v4, v8, v13);
                  *((_DWORD *)v4 + 1) |= 2u;
                  v4 += *(_DWORD *)v4;
                }
                ++v5;
              }
              while ( v5 < v7 );
              v15 = v4;
            }
            v3 = uBytes_4;
          }
          while ( v5 < v20 );
          v3 = uBytes_4;
        }
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0, 0, 0x20006u, 0, &phkResult, 0) )
        {
          v9 = uBytes;
        }
        else
        {
          *(_DWORD *)Data = GetUserDefaultUILanguage();
          RegSetValueExW(phkResult, L"Presentation LCID", 0, 4u, Data, 4u);
          v9 = uBytes;
          RegSetValueExW(phkResult, L"Presentation Cache", 0, 3u, uBytes, v4 - uBytes);
          RegCloseKey(phkResult);
        }
        LocalFree(v9);
        *(_DWORD *)(v3 + 20) = 0;
      }
    }
  }
}
