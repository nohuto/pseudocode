/*
 * XREFs of ?InvokeCommand@CContextMenuOnHMENU@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3 (-_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z.c)
 *     ?_IsValidID@CContextMenuOnHMENU@@AAEHI@Z @ 0x69CB7161 (-_IsValidID@CContextMenuOnHMENU@@AAEHI@Z.c)
 */

int __stdcall CContextMenuOnHMENU::InvokeCommand(CContextMenuOnHMENU *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb_low; // esi
  CContextMenuOnHMENU *v3; // ecx
  int v4; // esi
  LPARAM v6; // [esp+0h] [ebp-8h]

  if ( ((int)a2->lpVerb & 0xFFFF0000) != 0 )
    return -2147024809;
  lpVerb_low = LOWORD(a2->lpVerb);
  if ( !CContextMenuOnHMENU::_IsValidID(this, lpVerb_low) )
    return -2147024809;
  v4 = *((_DWORD *)this + lpVerb_low + 4);
  CContextMenuOnHMENU::_FlipMenu(v3, *((HMENU *)this + 2), 1);
  SendMessageW(*((HWND *)this + 3), 0x111u, (unsigned __int16)v4, v6);
  CContextMenuOnHMENU::_FlipMenu(this, *((HMENU *)this + 2), 0);
  return 0;
}
