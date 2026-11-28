/*
 * XREFs of _UserAssocSetWindowsDefault@16 @ 0x69BD87A2
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

int __fastcall UserAssocSetWindowsDefault(int a1, WCHAR *a2, int a3, int a4)
{
  int v5; // ecx

  UserAssocSet((char *)2, a3, a4);
  return CAssocHandler::s_AdjustPromptCount(a2, 0, v5, ASSOC_FILTER_NONE);
}
