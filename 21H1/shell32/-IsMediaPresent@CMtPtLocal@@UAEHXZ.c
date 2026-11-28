/*
 * XREFs of ?IsMediaPresent@CMtPtLocal@@UAEHXZ @ 0x698E0E40
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ @ 0x698E0D60 (-GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UAEHXZ @ 0x698E0DE0 (-IsFormatted@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsMediaPresent(CMtPtLocal *this)
{
  CMtPtLocal *v1; // edx
  int v2; // eax

  if ( CMtPtLocal::CanUseVolume(this) && (v2 = *((_DWORD *)v1 + 139), (*(_BYTE *)(v2 + 20) & 1) != 0) )
    return *(_DWORD *)(v2 + 36) & 0x10000000;
  else
    return CMtPtLocal::_ForceCheckMediaPresent(v1);
}
