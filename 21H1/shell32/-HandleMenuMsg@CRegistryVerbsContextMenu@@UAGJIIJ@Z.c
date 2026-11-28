/*
 * XREFs of ?HandleMenuMsg@CRegistryVerbsContextMenu@@UAGJIIJ@Z @ 0x69B16B70
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UAGJIIJPAJ@Z @ 0x69B16B30 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UAGJIIJPAJ@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::HandleMenuMsg(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        HMENU a3,
        int a4)
{
  return CRegistryVerbsContextMenu::HandleMenuMsg2(this, a2, a3, a4, 0);
}
