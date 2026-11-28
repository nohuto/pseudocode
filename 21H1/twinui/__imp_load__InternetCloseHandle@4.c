/*
 * XREFs of __imp_load__InternetCloseHandle@4 @ 0x10128368
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__InternetCloseHandle(int a1, int a2, int a3)
{
  return _tailMerge_wininet_dll((int)&InternetCloseHandle, a2, a1);
}
