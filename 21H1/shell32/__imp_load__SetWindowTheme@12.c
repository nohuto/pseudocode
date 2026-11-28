/*
 * XREFs of __imp_load__SetWindowTheme@12 @ 0x6997EEDD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__SetWindowTheme(int a1, int a2, int a3, int a4, int a5)
{
  return _tailMerge_uxtheme_dll((int)&SetWindowTheme, a2, a1);
}
