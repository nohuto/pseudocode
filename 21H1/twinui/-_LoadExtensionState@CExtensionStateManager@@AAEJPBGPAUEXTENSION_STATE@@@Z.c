/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z @ 0x103DD42E
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850 (-GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall CExtensionStateManager::_LoadExtensionState(
        CExtensionStateManager *this,
        unsigned __int16 *a2,
        WCHAR *lpSubKey)
{
  int v4; // edi
  size_t v6; // [esp-4h] [ebp-18h]
  unsigned int v7; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-10h]
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-4h] BYREF

  LODWORD(v6) = 524;
  memset(lpSubKey, 0, v6);
  *((_DWORD *)lpSubKey + 131) = -1;
  if ( !*((_DWORD *)this + 3) )
    return -2147418113;
  v4 = StringCchCopyW(260, (char *)lpSubKey, a2, v7, v8);
  if ( v4 >= 0 && !RegOpenKeyExW(*((HKEY *)this + 3), lpSubKey, 0, 0x20019u, &phkResult) )
  {
    pcbData = 4;
    RegGetValueW(phkResult, 0, L"State", 0x10u, 0, lpSubKey + 260, &pcbData);
    pcbData = 4;
    RegGetValueW(phkResult, 0, L"PinnedOrder", 0x10u, 0, lpSubKey + 262, &pcbData);
    RegCloseKey(phkResult);
  }
  return v4;
}
