/*
 * XREFs of ?v_GetChangeCount@CTaskbandPin@@MAEJPAK@Z @ 0x6996A750
 * Callers:
 *     ?GetChangeCount@CPinnedList@@UAGJPAK@Z @ 0x6996A720 (-GetChangeCount@CPinnedList@@UAGJPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTaskbandPin::v_GetChangeCount(CTaskbandPin *this, unsigned int *pvData)
{
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"FavoritesChanges",
         0,
         pvData,
         &pcbData) )
  {
    *pvData = 0;
  }
  return 0;
}
