/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UAEHXZ @ 0x698E0DE0
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ @ 0x698E0D60 (-GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsMediaPresent@CMtPtLocal@@UAEHXZ @ 0x698E0E40 (-IsMediaPresent@CMtPtLocal@@UAEHXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

int __thiscall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  int (__thiscall *v2)(CMtPtLocal *__hidden); // esi
  int IsMediaPresent; // eax
  int v5; // eax

  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_DWORD *)this + 139) + 20) & 1) != 0 )
  {
    v2 = *(int (__thiscall **)(CMtPtLocal *__hidden))(*(_DWORD *)this + 244);
    if ( v2 == CMtPtLocal::IsMediaPresent )
      IsMediaPresent = CMtPtLocal::IsMediaPresent(this);
    else
      IsMediaPresent = v2(this);
    return IsMediaPresent && (*(_DWORD *)(*((_DWORD *)this + 139) + 36) & 0x20000000) != 0;
  }
  else
  {
    v5 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    return GetVolumeInformationWithTimeout(v5, 0, 0, 0, 0, 0, 0, 0);
  }
}
