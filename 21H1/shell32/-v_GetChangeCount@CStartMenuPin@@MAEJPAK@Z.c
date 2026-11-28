/*
 * XREFs of ?v_GetChangeCount@CStartMenuPin@@MAEJPAK@Z @ 0x69B2F180
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CStartMenuPin::v_GetChangeCount(CStartMenuPin *this, unsigned int *pvData)
{
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesChanges",
         0,
         pvData,
         &pcbData) )
  {
    *pvData = 0;
  }
  return 0;
}
