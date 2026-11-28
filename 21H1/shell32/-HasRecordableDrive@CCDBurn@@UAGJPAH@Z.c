/*
 * XREFs of ?HasRecordableDrive@CCDBurn@@UAGJPAH@Z @ 0x69A2A030
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z @ 0x69A2FA72 (-_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z.c)
 */

int __stdcall CCDBurn::HasRecordableDrive(CCDBurn *this, int *a2)
{
  unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  unsigned int v4; // [esp+4h] [ebp-20Ch]

  *a2 = 0;
  if ( CCDBurn::_GetDefaultBurnVolumeName(v3, v4) >= 0 )
    *a2 = 1;
  return 0;
}
