/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DA980 (-AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0 (-InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DC390 (-RemoveFromPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z @ 0x103DC4B0 (-SetHiddenState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@HPAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z @ 0x103DCA72 (-_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z @ 0x103DD42E (-_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z.c)
 */

int __stdcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int ExtensionIdFromExtensionItem; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  size_t v6; // [esp-4h] [ebp-10h]
  struct IExtensionListItem *v7; // [esp+0h] [ebp-Ch]
  struct Windows::Internal::String *v8; // [esp+4h] [ebp-8h]

  LODWORD(v6) = 524;
  memset(a3, 0, v6);
  *((_DWORD *)a3 + 131) = -1;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v7, v8);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(0, 0);
    return CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, a3);
  }
  return ExtensionIdFromExtensionItem;
}
