/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18040B930
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18040A3B0 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18040C070 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18040CC30 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x18040CDE0 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18040D5CC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18040E504 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  string = 0LL;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a2, (struct Windows::Internal::String *)&string);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, a3);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
