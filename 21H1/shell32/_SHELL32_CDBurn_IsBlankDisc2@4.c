/*
 * XREFs of _SHELL32_CDBurn_IsBlankDisc2@4 @ 0x69AD4250
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_IsBlankDisc@@YGHPBG@Z @ 0x69A28AB3 (-CDBurn_IsBlankDisc@@YGHPBG@Z.c)
 */

int __thiscall SHELL32_CDBurn_IsBlankDisc2(void *this, int a2)
{
  int v2; // esi
  unsigned __int16 *v4; // [esp+0h] [ebp-210h]
  unsigned int v5[130]; // [esp+4h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( _GetVolumeNameForDriveIndex(v5, (int)this, v4, v5[0]) >= 0 )
    return CDBurn_IsBlankDisc();
  return v2;
}
