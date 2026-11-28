/*
 * XREFs of ?IsAudioCD@CMtPtLocal@@UAEHXZ @ 0x69B57200
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsAudioCD(CMtPtLocal *this)
{
  int v1; // edx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*(_DWORD *)(v1 + 556) + 44) & 0x10;
  else
    return 0;
}
