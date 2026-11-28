/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA
 * Callers:
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53590 (-GetMaxCapacity@CRecycleBinBase@@UAGJPA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UAGJPAH@Z @ 0x69C53610 (-GetPurgeOnDelete@CRecycleBinBase@@UAGJPAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z @ 0x69C53D80 (-SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20 (-_WillRecycle@CRecycleBinBase@@IAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[17]);
  if ( Value > *((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
  }
}
