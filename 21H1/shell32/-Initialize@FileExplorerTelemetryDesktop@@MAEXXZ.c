/*
 * XREFs of ?Initialize@FileExplorerTelemetryDesktop@@MAEXXZ @ 0x6990AF55
 * Callers:
 *     ?Initialize@FavoritesTelemetry@@MAEXXZ @ 0x6990AF50 (-Initialize@FavoritesTelemetry@@MAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall FileExplorerTelemetryDesktop::Initialize(FileExplorerTelemetryDesktop *this)
{
  DWORD pcbData; // [esp+Ch] [ebp-Ch] BYREF
  int pvData; // [esp+10h] [ebp-8h] BYREF

  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TelemetrySalt",
         0x10u,
         0,
         &pvData,
         &pcbData) )
  {
    pvData = GetTickCount64() & 7;
    RegSetKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"TelemetrySalt",
      4u,
      &pvData,
      4u);
  }
  *((_BYTE *)this + 16) = pvData;
}
