/*
 * XREFs of ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x140090530
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000D1EC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

void WaitForBootshRunOnceComplete(void)
{
  HANDLE EventW; // rax
  HKEY v1; // rcx
  void *v2; // rbx
  DWORD v3; // r9d
  DWORD cbData; // [rsp+50h] [rbp+20h] BYREF
  int Data; // [rsp+58h] [rbp+28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SYSTEM\\CurrentControlSet\\Services\\Bootsh\\Parameters\\RunOnce",
          0,
          0x20019u,
          &hKey) )
  {
    Data = 0;
    Type = 4;
    cbData = 4;
    if ( RegQueryValueExW(hKey, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
    {
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      v1 = hKey;
      v2 = EventW;
      if ( EventW )
      {
        while ( !RegNotifyChangeKeyValue(v1, 0, 4u, v2, 1) )
        {
          v3 = WaitForSingleObject(v2, 0x4E20u);
          if ( v3 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x65u,
                (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
                v3);
            }
            break;
          }
          Data = 0;
          Type = 4;
          cbData = 4;
          if ( !RegQueryValueExW(hKey, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x66u,
                (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
            }
            break;
          }
          v1 = hKey;
        }
        CloseHandle(v2);
        v1 = hKey;
      }
      RegCloseKey(v1);
    }
  }
}
