/*
 * XREFs of ?_SaveCheckStatus@CRegTreeOptions@@IAEJPAXH@Z @ 0x69B9DA61
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9D694 (-_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z.c)
 */

LSTATUS __thiscall CRegTreeOptions::_SaveCheckStatus(GUID *this, HUSKEY hUSKey, int a3)
{
  const WCHAR *v3; // eax
  const WCHAR *v4; // esi
  LSTATUS result; // eax
  DWORD pdwType; // [esp+Ch] [ebp-2Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-28h] BYREF
  int pvData[8]; // [esp+14h] [ebp-24h] BYREF

  v3 = L"CheckedValue";
  v4 = L"UncheckedValue";
  pcbData = 32;
  pdwType = 0;
  if ( !a3 )
    v3 = L"UncheckedValue";
  if ( !SHRegQueryUSValueW(hUSKey, v3, &pdwType, pvData, &pcbData, 0, 0, 0) )
    return CRegTreeOptions::_RegGetSetSetting(this, hUSKey, &pdwType, pvData, &pcbData, 0);
  pcbData = 32;
  if ( a3 )
    v4 = L"CheckedValueNT";
  result = SHRegQueryUSValueW(hUSKey, v4, &pdwType, pvData, &pcbData, 0, 0, 0);
  if ( !result )
    return CRegTreeOptions::_RegGetSetSetting(this, hUSKey, &pdwType, pvData, &pcbData, 0);
  return result;
}
