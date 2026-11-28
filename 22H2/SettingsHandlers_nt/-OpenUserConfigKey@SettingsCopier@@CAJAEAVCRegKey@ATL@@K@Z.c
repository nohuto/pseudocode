/*
 * XREFs of ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801DC258
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801DBF8C (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001203C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 */

__int64 __fastcall SettingsCopier::OpenUserConfigKey(HKEY *this)
{
  LSTATUS v2; // eax
  unsigned __int16 *v3; // r9
  struct _SECURITY_ATTRIBUTES *v5; // [rsp+30h] [rbp-18h]
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  phkResult = 0LL;
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, SettingsCopier::_ATConfigKeyString, 0, 0x20019u, &phkResult);
  if ( !v2 )
  {
    if ( *this )
      v2 = RegCloseKey(*this);
    *this = phkResult;
    if ( !v2 )
      return 0LL;
  }
  if ( (unsigned int)ATL::CRegKey::Create(
                       this,
                       HKEY_CURRENT_USER,
                       SettingsCopier::_ATConfigKeyString,
                       v3,
                       1u,
                       0x20019u,
                       v5,
                       &v6) )
    return 2147500037LL;
  else
    return 0LL;
}
