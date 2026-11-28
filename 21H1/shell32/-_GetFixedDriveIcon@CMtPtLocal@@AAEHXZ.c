/*
 * XREFs of ?_GetFixedDriveIcon@CMtPtLocal@@AAEHXZ @ 0x69B58627
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDeviceEncryptionSupportedAndProtectionNeverEnabled@CMtPtLocal@@QAEHXZ @ 0x69B5749D (-IsDeviceEncryptionSupportedAndProtectionNeverEnabled@CMtPtLocal@@QAEHXZ.c)
 */

int __thiscall CMtPtLocal::_GetFixedDriveIcon(CMtPtLocal *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  v2 = (*(_DWORD *)(*((_DWORD *)this + 139) + 20) & 0x40) != 0 ? 107 : 8;
  v3 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 152))(this) - 1;
  if ( !v3 )
    return (*(_DWORD *)(*((_DWORD *)this + 139) + 20) & 0x40) != 0 ? 167 : 164;
  v4 = v3 - 2;
  if ( !v4 )
    return (*(_DWORD *)(*((_DWORD *)this + 139) + 20) & 0x40) != 0 ? 167 : 164;
  v5 = v4 - 2;
  if ( !v5 )
    goto LABEL_13;
  v6 = v5 - 1;
  if ( !v6 )
    return 165;
  if ( v6 == 2 )
  {
LABEL_13:
    if ( !CMtPtLocal::IsDeviceEncryptionSupportedAndProtectionNeverEnabled(this) )
      return 2 * ((*(_BYTE *)(*((_DWORD *)this + 139) + 20) & 0x40) != 0) + 166;
  }
  return v2;
}
