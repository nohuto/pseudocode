/*
 * XREFs of ?v_GetRemovedChangeCount@CTaskbandPin@@MAEKXZ @ 0x69964F30
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__thiscall CTaskbandPin::v_GetRemovedChangeCount(CTaskbandPin *this)
{
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_69846F1C,
         pvData,
         pvData[0],
         (unsigned int *)pvData[1]) >= 0 )
    return pvData[0];
  else
    return 0;
}
