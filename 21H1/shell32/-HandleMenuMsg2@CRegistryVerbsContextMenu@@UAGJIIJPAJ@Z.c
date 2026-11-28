/*
 * XREFs of ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UAGJIIJPAJ@Z @ 0x69B16B30
 * Callers:
 *     ?HandleMenuMsg@CRegistryVerbsContextMenu@@UAGJIIJ@Z @ 0x69B16B70 (-HandleMenuMsg@CRegistryVerbsContextMenu@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@@Z @ 0x69B1763C (-_InitMenuPopup@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::HandleMenuMsg2(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        HMENU a3,
        int a4,
        int *a5)
{
  int result; // eax

  if ( a2 == 279 )
    result = CRegistryVerbsContextMenu::_InitMenuPopup((CRegistryVerbsContextMenu *)((char *)this - 4), a3);
  else
    result = -2147467263;
  if ( a5 )
    *a5 = 0;
  return result;
}
