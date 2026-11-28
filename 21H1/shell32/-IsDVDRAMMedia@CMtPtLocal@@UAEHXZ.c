/*
 * XREFs of ?IsDVDRAMMedia@CMtPtLocal@@UAEHXZ @ 0x69B57460
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsDVDRAMMedia(CMtPtLocal *this)
{
  int v2; // edx
  int v3; // eax
  int v4; // ebx

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = *((_DWORD *)this + 139);
    v4 = *(_DWORD *)(v3 + 28);
    if ( v4 < 0 && (*(_DWORD *)(v3 + 40) & 0x80000080) == -2147483520 && (v4 & 0x80u) != 0 )
      ++v2;
  }
  return v2;
}
