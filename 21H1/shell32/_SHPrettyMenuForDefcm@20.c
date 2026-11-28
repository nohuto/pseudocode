/*
 * XREFs of _SHPrettyMenuForDefcm@20 @ 0x6995D55A
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CD98B0 (-_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 * Callees:
 *     ?SHCleanupSeparators@@YGXPAUHMENU__@@I@Z @ 0x6995D59F (-SHCleanupSeparators@@YGXPAUHMENU__@@I@Z.c)
 */

int __fastcall SHPrettyMenuForDefcm(HMENU hMenu, char a2, unsigned int a3, int a4, int a5)
{
  HMENU v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-8h]

  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hMenu, a4 - 4, 0) )
      ;
  }
  SHCleanupSeparators(v7, v8);
  return 0;
}
