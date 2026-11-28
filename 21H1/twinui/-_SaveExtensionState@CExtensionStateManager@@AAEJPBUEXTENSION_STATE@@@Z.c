/*
 * XREFs of ?_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z @ 0x103DDA25
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DA980 (-AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DC390 (-RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z @ 0x103DC4B0 (-SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x103DDAD6 (-_SaveSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CExtensionStateManager::_SaveExtensionState(
        CExtensionStateManager *this,
        const struct EXTENSION_STATE *lpSubKey)
{
  unsigned int v2; // esi
  LSTATUS v3; // eax
  bool v4; // sf
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  if ( !*((_DWORD *)this + 3) )
    return -2147418113;
  v3 = RegCreateKeyExW(*((HKEY *)this + 3), (LPCWSTR)lpSubKey, 0, 0, 0, 0xF003Fu, 0, &phkResult, 0);
  v2 = v3;
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v2 = (unsigned __int16)v3 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    v5 = RegSetKeyValueW(phkResult, 0, L"State", 4u, (char *)lpSubKey + 520, 4u);
    v2 = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v2 = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
    {
      v7 = RegSetKeyValueW(phkResult, 0, L"PinnedOrder", 4u, (char *)lpSubKey + 524, 4u);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
    }
    RegCloseKey(phkResult);
  }
  return v2;
}
