/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154 (-_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z.c)
 * Callees:
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x699046C2 (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE-AW4MULTI_SELECT_MODEL@@IW4ACTIVATION.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ @ 0x6990498B (-_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE?AW4ACTIVATION_MODEL@@I@Z @ 0x69922C6A (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z @ 0x69B16DA2 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z.c)
 */

BOOL __thiscall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  int v3; // esi
  unsigned int ItemCount; // edi
  int HandlerMultiSelectModel; // eax
  int v6; // ebx
  int HandlerActivationModel; // [esp+10h] [ebp-4h]

  v3 = 1;
  ItemCount = CRegistryVerbsContextMenu::_GetItemCount(this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel(this, a2);
  HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(this, a2, HandlerActivationModel);
  v6 = HandlerMultiSelectModel;
  if ( !HandlerMultiSelectModel )
    return ItemCount == 1;
  if ( !_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
    return 0;
  if ( ItemCount > 1 && !HandlerActivationModel && v6 != 2 )
    return CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, a2, ItemCount) != 0;
  return v3;
}
