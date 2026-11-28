/*
 * XREFs of ?GetVolumeGUIDString@CMtPtLocal@@QAEJPAGI@Z @ 0x6997586E
 * Callers:
 *     ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834 (-_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CMtPtLocal::GetVolumeGUIDString(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v5; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *a2 = 0;
  v3 = *((_DWORD *)this + 139);
  if ( v3 && *(_DWORD *)(v3 + 4) )
    return StringCchCopyW(260, (char *)a2, *(unsigned __int16 **)(v3 + 4), v5, savedregs);
  else
    return -2147467259;
}
