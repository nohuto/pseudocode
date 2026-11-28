/*
 * XREFs of ?IsDVD@CMtPtLocal@@UAEHXZ @ 0x69B57430
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::IsDVD(CMtPtLocal *this)
{
  int v2; // edx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*((_DWORD *)this + 139) + 44) & 0x4808;
  return v2;
}
