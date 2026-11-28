/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IAEJXZ @ 0x69C5423E (-_EnsureIDList@CRecycleBinBase@@IAEJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z @ 0x69C54DA5 (-_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CRecycleBinBase::_CreateRecycleBin(WCHAR **this)
{
  HRESULT RecreatableRecycleBinLocation; // esi
  enum tagRECYCLEBIN_TYPE *v4; // [esp+0h] [ebp-18h]
  unsigned __int16 **v5; // [esp+4h] [ebp-14h]
  unsigned __int16 v6; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(1, this[5], &v6, (LPWSTR *)&pv, v4, v5);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5]);
    if ( RecreatableRecycleBinLocation >= 0 )
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
    CoTaskMemFree(pv);
  }
  return RecreatableRecycleBinLocation;
}
