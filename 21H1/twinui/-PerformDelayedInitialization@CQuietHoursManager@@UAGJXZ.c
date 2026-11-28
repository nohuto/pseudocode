/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ @ 0x1011CAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CQuietHoursManager@@UAGJXZ @ 0x1011CB30 (-Refresh@CQuietHoursManager@@UAGJXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x1011CF0A (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z @ 0x103457E0 (-SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z.c)
 */

int __stdcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v1; // esi
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  if ( IsOS_OS_ANYSERVER() )
  {
    v1 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &phkResult);
    if ( v1 == 2 )
    {
      v1 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
             0,
             0x20019u,
             &phkResult);
      if ( v1 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)((char *)this + 32), 0);
    }
    if ( !v1 )
      RegCloseKey(phkResult);
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)((char *)this + 32));
  return 0;
}
