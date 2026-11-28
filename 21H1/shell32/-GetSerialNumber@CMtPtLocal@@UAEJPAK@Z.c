/*
 * XREFs of ?GetSerialNumber@CMtPtLocal@@UAEJPAK@Z @ 0x69B56F30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

int __thiscall CMtPtLocal::GetSerialNumber(CMtPtLocal *this, unsigned int *a2)
{
  int v3; // ebx
  int v4; // eax

  v3 = -2147467259;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_DWORD *)this + 139) + 20) & 1) != 0 )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
      && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 264))(this) )
    {
      v3 = 0;
      *a2 = *(_DWORD *)(*((_DWORD *)this + 139) + 60);
    }
  }
  else
  {
    v4 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    return GetVolumeInformationWithTimeout(v4, 0, 0, a2, 0, 0, 0, 0) != 0 ? 0 : -2147467259;
  }
  return v3;
}
