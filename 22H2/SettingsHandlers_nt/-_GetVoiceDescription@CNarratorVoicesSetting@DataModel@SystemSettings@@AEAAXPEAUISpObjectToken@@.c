/*
 * XREFs of ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18006C88C
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C258 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct ISpObjectToken *a2,
        WCHAR *a3,
        LONG a4)
{
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  size_t v7; // r8
  __int64 v8; // rcx
  size_t v9; // r8
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+20h] BYREF
  LONG cbData; // [rsp+98h] [rbp+38h] BYREF

  cbData = a4;
  hKey = (HKEY)this;
  *a3 = 0;
  Str = 0LL;
  v11 = -1LL;
  v12 = -1LL;
  if ( ((int (__fastcall *)(struct ISpObjectToken *, wchar_t **))a2->lpVtbl->GetId)(a2, &Str) < 0 )
    goto LABEL_24;
  v5 = wcschr(Str, 0x5Cu);
  v6 = v5;
  if ( !v5 )
    goto LABEL_24;
  *v5 = 0;
  hKey = 0LL;
  v7 = v11;
  if ( v11 == -1 )
  {
    if ( Str )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( Str[v7] );
      v11 = v7;
    }
    else
    {
      v7 = 0LL;
      v11 = 0LL;
    }
  }
  if ( !wcsncmp(Str, L"HKEY_LOCAL_MACHINE", v7) )
  {
    v8 = -2147483646LL;
    goto LABEL_19;
  }
  v9 = v11;
  if ( v11 == -1 )
  {
    if ( Str )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( Str[v9] );
      v11 = v9;
    }
    else
    {
      v9 = 0LL;
      v11 = 0LL;
    }
  }
  if ( !wcsncmp(Str, L"HKEY_CURRENT_USER", v9) )
  {
    v8 = -2147483647LL;
LABEL_19:
    if ( !RegOpenKeyExW((HKEY)v8, (LPCWSTR)v6 + 1, 0, 1u, &hKey) )
    {
      if ( RegLoadMUIStringW(hKey, 0LL, a3, 0x208u, 0LL, 1u, 0LL) )
      {
        cbData = 520;
        if ( RegQueryValueW(hKey, 0LL, a3, &cbData) )
          *a3 = 0;
      }
      RegCloseKey(hKey);
    }
  }
LABEL_24:
  if ( Str )
    CoTaskMemFree(Str);
}
