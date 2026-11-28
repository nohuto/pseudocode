/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6 (-_CreateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 * Callees:
 *     ?_LoadSetting@CRecycleBinBase@@IAEKKPBG@Z @ 0x6991ADC3 (-_LoadSetting@CRecycleBinBase@@IAEKKPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultMaxCapacity@@YG_K_K@Z @ 0x69ADF876 (-GetDefaultMaxCapacity@@YG_K_K@Z.c)
 *     ?_GetDiskSize@CRecycleBinBase@@IAE_KXZ @ 0x69C5427A (-_GetDiskSize@CRecycleBinBase@@IAE_KXZ.c)
 */

int __thiscall CRecycleBinBase::_LoadVolumePolicyAndSettings(HKEY *this)
{
  unsigned int Setting; // eax
  unsigned __int64 DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  BYTE Data[4]; // [esp+8h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+Ch] [ebp-8h] BYREF

  cbData = 4;
  if ( RegQueryValueExW(this[10], L"MaxCapacity", 0, 0, Data, &cbData) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity(DiskSize);
    Setting = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = *(_DWORD *)Data;
  }
  *((_QWORD *)this + 6) = (unsigned __int64)Setting << 20;
  this[11] = (HKEY)CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, 0, L"NukeOnDelete");
  return 1;
}
