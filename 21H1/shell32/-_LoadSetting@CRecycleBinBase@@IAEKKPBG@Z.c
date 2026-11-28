/*
 * XREFs of ?_LoadSetting@CRecycleBinBase@@IAEKKPBG@Z @ 0x6991ADC3
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinBase::_LoadSetting(HKEY *this, int a2, const unsigned __int16 *lpValueName)
{
  const WCHAR *v3; // edi
  DWORD cbData; // [esp+Ch] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-8h] BYREF

  v3 = lpValueName;
  *(_DWORD *)Data = a2;
  cbData = 4;
  if ( !RegQueryValueExW(this[10], lpValueName, 0, 0, Data, &cbData) )
    return *(_DWORD *)Data;
  RegSetValueExW(this[10], v3, 0, 4u, (const BYTE *)&a2, 4u);
  return a2;
}
