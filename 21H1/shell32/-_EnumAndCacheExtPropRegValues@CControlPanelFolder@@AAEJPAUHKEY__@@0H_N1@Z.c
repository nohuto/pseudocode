/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z @ 0x698AAC61
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z @ 0x698AB1A8 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AAEKHPBG0_N1@Z @ 0x698AAD3A (-_CacheExtPropRegValName@CControlPanelFolder@@AAEKHPBG0_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z @ 0x698AADCB (-_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        CControlPanelFolder *this,
        HKEY hKey,
        HKEY a3,
        int a4,
        bool a5,
        bool a6)
{
  DWORD v7; // esi
  DWORD v8; // eax
  LSTATUS v9; // ecx
  unsigned int v10; // eax
  int result; // eax
  DWORD cchValueName; // [esp+Ch] [ebp-83Ch] BYREF
  DWORD Type; // [esp+10h] [ebp-838h] BYREF
  WCHAR psz[524]; // [esp+14h] [ebp-834h] BYREF
  WCHAR ValueName[524]; // [esp+42Ch] [ebp-41Ch] BYREF

  v7 = 0;
  do
  {
    cchValueName = 523;
    v8 = v7++;
    v9 = RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0, &Type, 0, 0);
    if ( v9 )
      break;
    if ( Type == 4 || Type == 1 || Type == 2 )
    {
      v10 = CControlPanelFolder::_NormalizeCplSpec(0, ValueName, psz, 0);
      if ( v10 )
        v9 = v10 != 123 ? v10 : 0;
      else
        v9 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, psz, ValueName, a5, a6);
    }
  }
  while ( !v9 );
  result = v9 != 259 ? v9 : 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
