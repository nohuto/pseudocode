/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UAGJPBGK_KPAPAUIShellItem@@@Z @ 0x69C53A90 (-RecycleItem@CRecycleBinBase@@UAGJPBGK_KPAPAUIShellItem@@@Z.c)
 *     ?WillRecycle@CRecycleBinBase@@UAGJPBG@Z @ 0x69C53E60 (-WillRecycle@CRecycleBinBase@@UAGJPBG@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 */

int __thiscall CRecycleBinBase::_WillRecycle(LPCWCH *this, LPCWCH lpString1)
{
  int v3; // esi

  v3 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v3 >= 0 )
  {
    if ( SHRestrictionLookup(
           1073741940,
           0,
           &dword_69803420,
           &g_rgRestrictionItemValues,
           156,
           &g_lRestrictionsVersionNumber) )
    {
      return -2144927690;
    }
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( this[11] || !*((_QWORD *)this + 6) )
      return -2144927690;
    if ( !lpString1 )
      return 0;
    if ( PathIsEqualOrSubFolder(this[6], lpString1) || PathIsEqualOrSubFolder(lpString1, this[6]) )
      return -2144927690;
  }
  return v3;
}
