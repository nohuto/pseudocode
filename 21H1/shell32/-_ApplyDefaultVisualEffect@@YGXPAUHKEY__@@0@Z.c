/*
 * XREFs of ?_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z @ 0x69A9447E
 * Callers:
 *     ?_DefaultVisualEffects@@YGXXZ @ 0x69A9484A (-_DefaultVisualEffects@@YGXXZ.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHBoolSystemParametersInfoEx@@YGHIIPAK@Z @ 0x69A93DBF (-SHBoolSystemParametersInfoEx@@YGHIIPAK@Z.c)
 */

void __fastcall _ApplyDefaultVisualEffect(HKEY a1, HKEY a2)
{
  const WCHAR *v4; // edi
  unsigned int v5; // [esp+0h] [ebp-308h]
  unsigned int *v6; // [esp+4h] [ebp-304h]
  BYTE v7[4]; // [esp+10h] [ebp-2F8h] BYREF
  IID rclsid; // [esp+14h] [ebp-2F4h] BYREF
  BYTE v9[4]; // [esp+24h] [ebp-2E4h] BYREF
  BYTE v10[4]; // [esp+28h] [ebp-2E0h] BYREF
  BYTE Data[4]; // [esp+2Ch] [ebp-2DCh] BYREF
  BYTE pvData[4]; // [esp+30h] [ebp-2D8h] BYREF
  DWORD cbData; // [esp+34h] [ebp-2D4h] BYREF
  WCHAR v14[260]; // [esp+38h] [ebp-2D0h] BYREF
  WCHAR v15[98]; // [esp+240h] [ebp-C8h] BYREF

  if ( !GetSystemMetrics(4096) )
  {
    cbData = 4;
    v4 = 0;
    *(_DWORD *)Data = 0;
    RegQueryValueExW(a2, L"DefaultApplied", 0, 0, Data, &cbData);
    if ( !*(_DWORD *)Data )
    {
      if ( IsOS_OS_ANYSERVER()
        || (cbData = 4,
            *(_DWORD *)v10 = 0,
            *(_DWORD *)v7 = 0,
            RegQueryValueExW(a1, L"DefaultByFontTest", 0, 0, v10, &cbData),
            cbData = 4,
            RegQueryValueExW(a1, L"DefaultByAlphaTest", 0, 0, v7, &cbData),
            *(_DWORD *)v10)
        || *(_DWORD *)v7 )
      {
        v4 = L"UncheckedValue";
      }
      cbData = 4;
      *(_DWORD *)pvData = 0;
      if ( v4 )
      {
        RegQueryValueExW(a1, v4, 0, 0, pvData, &cbData);
        RegSetValueExW(a2, L"DefaultValue", 0, 4u, pvData, 4u);
      }
      else
      {
        RegQueryValueExW(a1, L"DefaultValue", 0, 0, pvData, &cbData);
      }
      cbData = 520;
      if ( RegQueryValueExW(a1, L"CLSID", 0, 0, (LPBYTE)v14, &cbData) )
      {
        cbData = 4;
        if ( RegQueryValueExW(a1, L"SPIActionSet", 0, 0, v9, &cbData) )
        {
          cbData = 520;
          if ( !RegQueryValueExW(a1, L"RegPath", 0, 0, (LPBYTE)v14, &cbData) )
          {
            cbData = 192;
            if ( !RegQueryValueExW(a1, L"ValueName", 0, 0, (LPBYTE)v15, &cbData) )
              SHSetValueW(HKEY_CURRENT_USER, v14, v15, 4u, pvData, 4u);
          }
        }
        else
        {
          SHBoolSystemParametersInfoEx(*(UINT *)v9, (int **)pvData, v5, v6);
        }
      }
      else
      {
        GUIDFromStringW(v14, &rclsid);
        if ( CoCreateInstance(&rclsid, 0, 5u, &_GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, (LPVOID *)v7) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)v7 + 16))(
            *(_DWORD *)(**(_DWORD **)v7 + 16),
            *(_DWORD *)v7,
            *(_DWORD *)pvData);
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v7 + 8))(
            *(_DWORD *)(**(_DWORD **)v7 + 8),
            *(_DWORD *)v7);
        }
      }
      *(_DWORD *)Data = 1;
      RegSetValueExW(a2, L"DefaultApplied", 0, 4u, Data, 4u);
    }
  }
}
