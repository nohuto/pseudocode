/*
 * XREFs of ?StoreIconForUpdateImage@CMtPtLocal@@UAEXH@Z @ 0x69B57EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

void __thiscall CMtPtLocal::StoreIconForUpdateImage(CMtPtLocal *this, int a2)
{
  int v2; // edx

  if ( CMtPtLocal::CanUseVolume(this) )
    *(_DWORD *)(*(_DWORD *)(v2 + 556) + 108) = a2;
}
