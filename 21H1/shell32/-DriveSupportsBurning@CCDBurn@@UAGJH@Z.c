/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0
 * Callers:
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 *     ?Initialize@CCDBurn@@UAGJH@Z @ 0x69A2A170 (-Initialize@CCDBurn@@UAGJH@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AAEJH@Z @ 0x69A2EE1D (-_EraseSpecificDrive@CCDBurn@@AAEJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 */

int __thiscall CCDBurn::DriveSupportsBurning(void *ecx0, CCDBurn *this, int a3)
{
  int v3; // esi
  unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  int *v6; // [esp+4h] [ebp-8h]
  unsigned __int16 v7[2]; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  *(_DWORD *)v7 = 0;
  if ( !*((_WORD *)this + 14) && _GetVolumeNameForDriveIndex((_WORD *)this + 14, (int)ecx0, v5, (unsigned int)v6) < 0 )
    return -2147467259;
  CCDBurn::_GetCachedDriveInfo(0, v7, 0, (int *)v5, v6);
  if ( !*(_DWORD *)v7 )
    return -2147467259;
  return v3;
}
