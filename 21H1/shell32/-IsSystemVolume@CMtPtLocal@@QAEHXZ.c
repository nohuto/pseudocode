/*
 * XREFs of ?IsSystemVolume@CMtPtLocal@@QAEHXZ @ 0x69B57992
 * Callers:
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

BOOL __thiscall CMtPtLocal::IsSystemVolume(CMtPtLocal *this)
{
  int v1; // edx

  return CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*(_DWORD *)(v1 + 556) + 20) & 0x40) != 0;
}
