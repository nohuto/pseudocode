/*
 * XREFs of ?IsDeviceEncryptionSupportedAndProtectionNeverEnabled@CMtPtLocal@@QAEHXZ @ 0x69B5749D
 * Callers:
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AAEHXZ @ 0x69B58627 (-_GetFixedDriveIcon@CMtPtLocal@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsDeviceEncryptionSupportedAndProtectionNeverEnabled(CMtPtLocal *this)
{
  int v1; // eax
  int v2; // ecx

  v1 = *((_DWORD *)this + 139);
  if ( !v1 )
    return 0;
  v2 = *(_DWORD *)(v1 + 64) & 0x20;
  if ( (*(_BYTE *)(v1 + 20) & 0x40) != 0 )
  {
    if ( !v2 )
      return 0;
    return (*(_DWORD *)(v1 + 68) & 0x200) == 0;
  }
  else
  {
    if ( !v2 )
      return 0;
    return (*(_DWORD *)(v1 + 68) & 0x300) == 0;
  }
}
