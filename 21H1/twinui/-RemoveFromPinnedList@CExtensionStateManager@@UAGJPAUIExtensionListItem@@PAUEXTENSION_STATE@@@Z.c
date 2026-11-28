/*
 * XREFs of ?RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DC390
 * Callers:
 *     ?SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z @ 0x103DC4B0 (-SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850 (-GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z @ 0x103DDA25 (-_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z.c)
 */

int __stdcall CExtensionStateManager::RemoveFromPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int result; // eax
  size_t v4; // [esp-4h] [ebp-22Ch]
  _DWORD v5[133]; // [esp+10h] [ebp-218h] BYREF

  if ( a3 )
  {
    LODWORD(v4) = 524;
    memset(a3, 0, v4);
    *((_DWORD *)a3 + 131) = -1;
  }
  result = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v5);
  if ( result >= 0 )
  {
    if ( (v5[130] & 1) != 0 )
    {
      v5[131] = -1;
      v5[130] &= ~1u;
      result = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v5);
    }
    if ( result >= 0 )
    {
      if ( a3 )
        qmemcpy(a3, v5, 0x210u);
    }
  }
  return result;
}
