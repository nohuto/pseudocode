/*
 * XREFs of ?_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ @ 0x69964F70
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70 (-RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__thiscall CPinnedList::_GetRemovedGlobalChangeCount(CPinnedList *this)
{
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69846F1C,
         pvData,
         pvData[0],
         (unsigned int *)pvData[1]) >= 0 )
    return pvData[0];
  else
    return 0;
}
