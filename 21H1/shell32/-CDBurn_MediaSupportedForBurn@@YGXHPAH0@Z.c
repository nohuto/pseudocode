/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z @ 0x69A28BE5
 * Callers:
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ @ 0x69BFF5E6 (-_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ.c)
 *     ??0CPrepareDiscDialog@@QAE@PAVCFormatEngine@@HHH@Z @ 0x69C5AB80 (--0CPrepareDiscDialog@@QAE@PAVCFormatEngine@@HHH@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z @ 0x69A31856 (-_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z.c)
 */

void __userpurge CDBurn_MediaSupportedForBurn(int a1@<ecx>, unsigned __int16 *a2, int *a3, int *a4)
{
  unsigned __int16 *v4; // [esp+0h] [ebp-21Ch]
  int *v5; // [esp+0h] [ebp-21Ch]
  unsigned int v6; // [esp+4h] [ebp-218h]
  int *v7; // [esp+4h] [ebp-218h]
  _WORD v8[262]; // [esp+8h] [ebp-214h] BYREF

  if ( _GetVolumeNameForDriveIndex(v8, a1, v4, v6) >= 0 )
    CCDBurn::_IsMediaValidForBurning(a2, v5, v7);
}
