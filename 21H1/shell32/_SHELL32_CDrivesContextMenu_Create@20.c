/*
 * XREFs of _SHELL32_CDrivesContextMenu_Create@20 @ 0x69AD43D0
 * Callers:
 *     <none>
 * Callees:
 *     _CDrivesContextMenu_Create@20 @ 0x69ADD014 (_CDrivesContextMenu_Create@20.c)
 */

int __thiscall SHELL32_CDrivesContextMenu_Create(void *this, int a2, int a3, int a4, int a5, int a6)
{
  return CDrivesContextMenu_Create(a2, a3, a4, this, a6);
}
