/*
 * XREFs of _IsUserSidAssignedAccessMultiApp@4 @ 0x1010BF1E
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 */

BOOL __thiscall IsUserSidAssignedAccessMultiApp(unsigned __int16 *this)
{
  int v1; // ecx
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( GetAssignedAccessTypeForUser(this, 0, (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v3) < 0 )
    v1 = 0;
  else
    v1 = v3;
  return v1 == 2;
}
