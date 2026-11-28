/*
 * XREFs of ?_IsValidID@CContextMenuOnHMENU@@AAEHI@Z @ 0x69CB7161
 * Callers:
 *     ?GetCommandString@CContextMenuOnHMENU@@UAGJIIPAIPADI@Z @ 0x69CB5C10 (-GetCommandString@CContextMenuOnHMENU@@UAGJIIPAIPADI@Z.c)
 *     ?HandleMenuMsg2@CContextMenuOnHMENU@@UAGJIIJPAJ@Z @ 0x69CB5ED0 (-HandleMenuMsg2@CContextMenuOnHMENU@@UAGJIIJPAJ@Z.c)
 *     ?InvokeCommand@CContextMenuOnHMENU@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB63E0 (-InvokeCommand@CContextMenuOnHMENU@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CContextMenuOnHMENU::_IsValidID(CContextMenuOnHMENU *this, unsigned int a2)
{
  return a2 && a2 <= *((_DWORD *)this + 205);
}
