/*
 * XREFs of ?SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z @ 0x103DC4B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850 (-GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DC390 (-RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z @ 0x103DDA25 (-_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z.c)
 */

int __stdcall CExtensionStateManager::SetHiddenState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        int a3,
        struct EXTENSION_STATE *a4)
{
  int result; // eax
  char v5; // cl
  unsigned int v6; // ecx
  size_t v7; // [esp-4h] [ebp-22Ch]
  _DWORD StackCookie_4[133]; // [esp+10h] [ebp-218h] BYREF

  if ( a4 )
  {
    LODWORD(v7) = 524;
    memset(a4, 0, v7);
    *((_DWORD *)a4 + 131) = -1;
  }
  result = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)StackCookie_4);
  if ( result >= 0 )
  {
    v5 = StackCookie_4[130];
    if ( a3 )
    {
      if ( (StackCookie_4[130] & 2) != 0 )
        goto LABEL_10;
      v6 = StackCookie_4[130] | 2;
    }
    else
    {
      if ( (StackCookie_4[130] & 2) == 0 )
        goto LABEL_10;
      v6 = StackCookie_4[130] & 0xFFFFFFFD;
    }
    StackCookie_4[130] = v6;
    result = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)StackCookie_4);
    v5 = StackCookie_4[130];
LABEL_10:
    if ( result >= 0 )
    {
      if ( a3 && (v5 & 1) != 0 )
        result = CExtensionStateManager::RemoveFromPinnedList(this, a2, (struct EXTENSION_STATE *)StackCookie_4);
      if ( result >= 0 )
      {
        if ( a4 )
          qmemcpy(a4, StackCookie_4, 0x210u);
      }
    }
  }
  return result;
}
