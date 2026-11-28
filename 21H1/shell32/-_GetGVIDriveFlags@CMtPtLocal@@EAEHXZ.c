/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtLocal@@EAEHXZ @ 0x69B586D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

int __thiscall CMtPtLocal::_GetGVIDriveFlags(CMtPtLocal *this)
{
  int v1; // ebx
  unsigned int v2; // edi
  _DWORD *v3; // edx
  int v4; // eax
  int v5; // eax
  int VolumeInformationWithTimeout; // eax
  int result; // eax
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  CMtPtLocal *v10; // [esp+14h] [ebp-4h]

  LOBYTE(v1) = 0;
  v2 = 13;
  v10 = this;
  v9 = 0;
  v8 = 13;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[139] + 20) & 1) != 0 )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*v3 + 244))(v10)
      && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)v10 + 264))(v10) )
    {
      v4 = *((_DWORD *)v10 + 139);
      v1 = *(_DWORD *)(v4 + 48);
      v2 = *(_DWORD *)(v4 + 52);
    }
  }
  else
  {
    v5 = (*(int (__thiscall **)(CMtPtLocal *))(*v3 + 284))(v10);
    VolumeInformationWithTimeout = GetVolumeInformationWithTimeout(v5, 0, 0, 0, &v8, &v9, 0, 0);
    LOBYTE(v1) = v9;
    if ( VolumeInformationWithTimeout )
      v2 = v8;
  }
  result = (v1 & 0x10) << 9;
  if ( v2 > 0xC )
    result |= 0x20u;
  if ( (v1 & 8) != 0 )
    return result | 0x800;
  return result;
}
