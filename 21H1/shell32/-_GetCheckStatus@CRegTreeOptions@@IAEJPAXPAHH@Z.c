/*
 * XREFs of ?_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z @ 0x69B9CBBB
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z @ 0x69B9C690 (-ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9D694 (-_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z.c)
 */

LSTATUS __thiscall CRegTreeOptions::_GetCheckStatus(CRegTreeOptions *this, void *a2, int *a3, int a4)
{
  BOOL v4; // ebx
  LSTATUS SetSetting; // esi
  size_t v7; // [esp-4h] [ebp-68h]
  _BYTE Size[12]; // [esp+10h] [ebp-54h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-48h] BYREF
  WCHAR Buf1[16]; // [esp+20h] [ebp-44h] BYREF
  WCHAR pvData[16]; // [esp+40h] [ebp-24h] BYREF

  v4 = 0;
  *(_QWORD *)Size = 32LL;
  SetSetting = CRegTreeOptions::_RegGetSetSetting(this, a2, &Size[4], Buf1, Size, (a4 != 0) + 1);
  if ( SetSetting )
    return SetSetting;
  pcbData = 32;
  SetSetting = SHRegQueryUSValueW(a2, L"CheckedValue", (DWORD *)&Size[8], pvData, &pcbData, 0, 0, 0);
  if ( SetSetting )
  {
    pcbData = 32;
    SetSetting = SHRegQueryUSValueW(a2, L"CheckedValueNT", (DWORD *)&Size[8], pvData, &pcbData, 0, 0, 0);
    if ( SetSetting )
      return SetSetting;
  }
  if ( *(_DWORD *)&Size[4] != *(_DWORD *)&Size[8] )
  {
    if ( *(_DWORD *)&Size[4] == 3 )
    {
      if ( *(_DWORD *)&Size[8] != 4 )
        goto LABEL_10;
      if ( *(_DWORD *)Size != 4 )
        return 11;
    }
    if ( *(_QWORD *)&Size[4] == 0x300000004LL && pcbData != 4 )
      return 11;
  }
LABEL_10:
  if ( *(_DWORD *)&Size[4] == 1 )
  {
    if ( *(_DWORD *)Size == pcbData )
    {
      *a3 = lstrcmpW(Buf1, pvData) == 0;
      return SetSetting;
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)&Size[4] == 3 )
  {
    if ( *(_DWORD *)Size == pcbData )
    {
      LODWORD(v7) = *(_DWORD *)Size;
      v4 = memcmp(Buf1, pvData, v7) == 0;
    }
LABEL_17:
    *a3 = v4;
    return SetSetting;
  }
  if ( *(_DWORD *)&Size[4] != 4 )
    return 11;
  *a3 = *(_DWORD *)Buf1 == *(_DWORD *)pvData;
  return SetSetting;
}
