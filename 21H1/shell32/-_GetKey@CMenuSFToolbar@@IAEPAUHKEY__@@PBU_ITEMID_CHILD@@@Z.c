/*
 * XREFs of ?_GetKey@CMenuSFToolbar@@IAEPAUHKEY__@@PBU_ITEMID_CHILD@@@Z @ 0x69CE4927
 * Callers:
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ObtainPIDLName@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CE4D90 (-_ObtainPIDLName@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@PAGH@Z.c)
 */

HKEY __thiscall CMenuSFToolbar::_GetKey(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  HKEY phkResult; // [esp+8h] [ebp-214h] BYREF
  DWORD dwDisposition; // [esp+Ch] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  phkResult = 0;
  if ( !*((_DWORD *)this + 86) )
    return 0;
  CMenuSFToolbar::_ObtainPIDLName(this, a2, SubKey, 260);
  RegCreateKeyExW(*((HKEY *)this + 86), SubKey, 0, 0, 0, 0x2001Fu, 0, &phkResult, &dwDisposition);
  return phkResult;
}
