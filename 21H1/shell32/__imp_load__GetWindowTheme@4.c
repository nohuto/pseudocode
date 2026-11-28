/*
 * XREFs of __imp_load__GetWindowTheme@4 @ 0x6997EF23
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__GetWindowTheme(int a1, int a2, int a3)
{
  return _tailMerge_uxtheme_dll((int)&GetWindowTheme, a2, a1);
}
