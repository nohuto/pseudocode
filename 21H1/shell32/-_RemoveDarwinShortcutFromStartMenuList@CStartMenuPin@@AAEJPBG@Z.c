/*
 * XREFs of ?_RemoveDarwinShortcutFromStartMenuList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFC1
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BFB4 (-s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

int __thiscall CStartMenuPin::_RemoveDarwinShortcutFromStartMenuList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = CPinnedList::s_RemoveDarwinShortcut(this != 0 ? (char *)this + 12 : 0, a2, 18);
  if ( result == -2147023728 )
    return 1;
  return result;
}
