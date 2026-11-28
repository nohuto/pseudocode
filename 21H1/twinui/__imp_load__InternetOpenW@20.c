/*
 * XREFs of __imp_load__InternetOpenW@20 @ 0x101283A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__InternetOpenW(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return _tailMerge_wininet_dll((int)&InternetOpenW, a2, a1);
}
