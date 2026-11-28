/*
 * XREFs of _Def_InitFileCommands@24 @ 0x698B27C1
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z @ 0x698B272F (-_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z @ 0x698B2912 (-_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z.c)
 */

void __fastcall Def_InitFileCommands(char a1, int a2, int a3, unsigned int a4, HMENU a5, HMENU a6)
{
  int v7; // [esp+0h] [ebp-10h]
  int v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+0h] [ebp-10h]
  int v10; // [esp+0h] [ebp-10h]
  HBITMAP *v11; // [esp+4h] [ebp-Ch]
  HBITMAP *v12; // [esp+4h] [ebp-Ch]
  HBITMAP *v13; // [esp+4h] [ebp-Ch]
  HBITMAP *v14; // [esp+4h] [ebp-Ch]

  _DisableRemoveMenuItem((HMENU)(a1 & 0x10), a4, a6, v7, v11);
  _DisableRemoveMenuItem((HMENU)(a1 & 0x20), a4, a5, v8, v12);
  _DisableRemoveMenuItem((HMENU)(a1 & 4), a4, 0, v9, v13);
  _DisableRemoveMenuItem((HMENU)(a1 & 0x40), a4, 0, v10, v14);
}
