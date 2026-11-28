/*
 * XREFs of _IsUserSidAssignedAccessSingleApp@4 @ 0x100F6CFB
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9 (-IsStartScreenFilterEnabled@@YG_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 */

BOOL __thiscall IsUserSidAssignedAccessSingleApp(unsigned __int16 *this)
{
  unsigned __int16 *v1; // ecx
  unsigned __int16 *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = this;
  if ( (int)GetAssignedAccessTypeForUser(this, (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v3) < 0 )
    v1 = 0;
  else
    v1 = v3;
  return v1 == (unsigned __int16 *)1;
}
