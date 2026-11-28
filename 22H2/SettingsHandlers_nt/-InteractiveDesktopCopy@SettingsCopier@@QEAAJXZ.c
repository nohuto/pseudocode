/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801DBF8C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801DC040 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801DC258 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801DC304 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this, unsigned int a2)
{
  SettingsCopier *v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  HKEY hKey[3]; // [rsp+28h] [rbp-38h] BYREF
  HKEY v8[4]; // [rsp+40h] [rbp-20h] BYREF

  memset(v8, 0, 24);
  if ( (int)SettingsCopier::OpenUserConfigKey((struct ATL::CRegKey *)v8, a2) >= 0 )
  {
    memset(hKey, 0, sizeof(hKey));
    if ( SettingsCopier::OpenSessionKey(v3, (struct ATL::CRegKey *)hKey, v4) < 0
      || (int)SettingsCopier::CopyATSettings(this, (struct ATL::CRegKey *)v8, (struct ATL::CRegKey *)hKey) < 0 )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = 0;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v8[0] )
    RegCloseKey(v8[0]);
  return v5;
}
