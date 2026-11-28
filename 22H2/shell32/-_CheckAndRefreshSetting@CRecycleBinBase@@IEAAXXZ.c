/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1804BAD1C
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1804B9BA0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1804BA170 (-GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x1804BA200 (-GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x1804BAB80 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1804BBF30 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180094D78 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 */

void __fastcall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[27]);
  if ( Value > *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
  }
}
