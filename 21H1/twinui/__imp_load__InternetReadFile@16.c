/*
 * XREFs of __imp_load__InternetReadFile@16 @ 0x10128372
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__InternetReadFile(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return _tailMerge_wininet_dll((int)&InternetReadFile, a2, a1);
}
