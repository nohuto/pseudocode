/*
 * XREFs of ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFE7
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BFB4 (-s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

HRESULT __thiscall CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  HRESULT v2; // edi
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF

  v2 = CoCreateInstance(&CLSID_TaskbandPin, 0, 1u, &_GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, &ppv);
  if ( v2 >= 0 )
  {
    v2 = CPinnedList::s_RemoveDarwinShortcut(ppv, a2, 18);
    if ( v2 == -2147023728 )
      v2 = 1;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
