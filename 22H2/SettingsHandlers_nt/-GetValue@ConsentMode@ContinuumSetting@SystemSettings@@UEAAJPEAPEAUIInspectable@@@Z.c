/*
 * XREFs of ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18017DD9C (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // ebx
  const WCHAR *v5; // rcx
  struct IInspectable *v6; // rcx
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v9; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  int v12; // [rsp+80h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues((SystemSettings::ContinuumSetting::ConsentMode *)this);
  if ( inited >= 0 && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey) )
  {
    if ( RegQueryValueExW(hKey, L"ConsentToast", 0LL, 0LL, 0LL, 0LL) )
    {
      v12 = 2;
      _RegSetKeyValue(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\MiracastReceiver",
        L"ConsentToast",
        4u,
        (BYTE *)&v12,
        4u);
    }
    Data = 0;
    Type = 4;
    cbData = 4;
    RegQueryValueExW(hKey, L"ConsentToast", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
    v9 = 0LL;
    if ( Data == 1 )
      v5 = this[30];
    else
      v5 = this[33];
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v5, &v9);
    *((_DWORD *)this + 73) = Data;
    if ( inited < 0 )
    {
      v6 = v9;
    }
    else
    {
      v6 = 0LL;
      *a2 = v9;
    }
    if ( v6 )
    {
      v9 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)inited;
}
