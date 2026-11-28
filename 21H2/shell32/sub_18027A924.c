/*
 * XREFs of sub_18027A924 @ 0x18027A924
 * Callers:
 *     sub_18027AE8C @ 0x18027AE8C (sub_18027AE8C.c)
 * Callees:
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180279FC0 @ 0x180279FC0 (sub_180279FC0.c)
 */

LSTATUS __fastcall sub_18027A924(HKEY hKey, HKEY a2)
{
  LSTATUS result; // eax
  const WCHAR *v5; // rbx
  __int64 v6; // rdx
  BYTE v7[8]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  BYTE lpData[4]; // [rsp+44h] [rbp-BCh] BYREF
  BYTE v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  IID rclsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v13[96]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v14[264]; // [rsp+120h] [rbp+20h] BYREF

  result = GetSystemMetrics(4096);
  if ( !result )
  {
    HIDWORD(pvData) = 0;
    cbData = 4;
    result = RegQueryValueExW(a2, L"DefaultApplied", 0LL, 0LL, (LPBYTE)&pvData + 4, &cbData);
    if ( !HIDWORD(pvData) )
    {
      v5 = 0LL;
      if ( (unsigned int)sub_180108630()
        || (*(_DWORD *)lpData = 0,
            *(_DWORD *)v7 = 0,
            cbData = 4,
            RegQueryValueExW(hKey, L"DefaultByFontTest", 0LL, 0LL, lpData, &cbData),
            cbData = 4,
            RegQueryValueExW(hKey, L"DefaultByAlphaTest", 0LL, 0LL, v7, &cbData),
            *(_DWORD *)lpData)
        || *(_DWORD *)v7 )
      {
        v5 = L"UncheckedValue";
      }
      LODWORD(pvData) = 0;
      cbData = 4;
      if ( v5 )
      {
        RegQueryValueExW(hKey, v5, 0LL, 0LL, (LPBYTE)&pvData, &cbData);
        RegSetValueExW(a2, L"DefaultValue", 0, 4u, (const BYTE *)&pvData, 4u);
      }
      else
      {
        RegQueryValueExW(hKey, L"DefaultValue", 0LL, 0LL, (LPBYTE)&pvData, &cbData);
      }
      cbData = 520;
      if ( RegQueryValueExW(hKey, L"CLSID", 0LL, 0LL, (LPBYTE)v14, &cbData) )
      {
        cbData = 4;
        if ( RegQueryValueExW(hKey, L"SPIActionSet", 0LL, 0LL, v11, &cbData) )
        {
          cbData = 520;
          if ( !RegQueryValueExW(hKey, L"RegPath", 0LL, 0LL, (LPBYTE)v14, &cbData) )
          {
            cbData = 192;
            if ( !RegQueryValueExW(hKey, L"ValueName", 0LL, 0LL, (LPBYTE)v13, &cbData) )
              SHSetValueW(HKEY_CURRENT_USER, v14, v13, 4u, &pvData, 4u);
          }
        }
        else
        {
          sub_180279FC0(*(UINT *)v11, v6, &pvData);
        }
      }
      else
      {
        SHCORE_200(v14, &rclsid);
        if ( CoCreateInstance(&rclsid, 0LL, 5u, &stru_180634DB8, (LPVOID *)v7) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v7 + 32LL))(*(_QWORD *)v7, (unsigned int)pvData);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
        }
      }
      HIDWORD(pvData) = 1;
      return RegSetValueExW(a2, L"DefaultApplied", 0, 4u, (const BYTE *)&pvData + 4, 4u);
    }
  }
  return result;
}
