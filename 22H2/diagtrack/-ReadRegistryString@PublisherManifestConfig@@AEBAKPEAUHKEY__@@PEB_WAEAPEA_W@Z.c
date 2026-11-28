/*
 * XREFs of ?ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEB_WAEAPEA_W@Z @ 0x1800F9EC8
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800F9BD0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestConfig::ReadRegistryString(
        PublisherManifestConfig *this,
        HKEY a2,
        const wchar_t *a3,
        LPVOID *a4)
{
  LSTATUS v7; // eax
  unsigned __int32 LastError; // edi
  DWORD v9; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rsi
  DWORD v12; // eax
  SIZE_T v13; // rbx
  HANDLE v14; // rax
  wchar_t *v15; // rax
  HANDLE v16; // rax
  HANDLE v18; // rax
  DWORD Type[10]; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwBytes; // [rsp+60h] [rbp+8h] BYREF
  int dwBytes_4; // [rsp+64h] [rbp+Ch]

  dwBytes_4 = HIDWORD(this);
  dwBytes = 0;
  v7 = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, 0LL, &dwBytes);
  LastError = v7;
  if ( v7 == 2 )
  {
    *a4 = 0LL;
    return 0LL;
  }
  else
  {
    if ( !v7 )
    {
      v9 = dwBytes;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v9);
      if ( lpData )
      {
        LastError = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, lpData, &dwBytes);
        if ( !LastError )
        {
          if ( Type[0] == 2 )
          {
            v12 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
            dwBytes = v12;
            if ( v12 )
            {
              v13 = 2LL * v12;
              v14 = GetProcessHeap();
              v15 = (wchar_t *)HeapAlloc(v14, 0, v13);
              *a4 = v15;
              if ( v15 )
              {
                dwBytes = ExpandEnvironmentStringsW((LPCWSTR)lpData, (LPWSTR)v15, dwBytes);
                if ( !dwBytes )
                {
                  LastError = GetLastError();
                  v18 = GetProcessHeap();
                  HeapFree(v18, 0, *a4);
                  *a4 = 0LL;
                }
              }
              else
              {
                LastError = 14;
              }
            }
            else
            {
              LastError = GetLastError();
            }
          }
          else if ( Type[0] == 1 )
          {
            *a4 = lpData;
            lpData = 0LL;
          }
          else
          {
            LastError = 13;
          }
        }
        if ( lpData )
        {
          v16 = GetProcessHeap();
          HeapFree(v16, 0, lpData);
        }
      }
      else
      {
        return 14;
      }
    }
    return LastError;
  }
}
