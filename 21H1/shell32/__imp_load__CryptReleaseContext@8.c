/*
 * XREFs of __imp_load__CryptReleaseContext@8 @ 0x6997DADB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__CryptReleaseContext(int a1, int a2, int a3, int a4)
{
  return _tailMerge_cryptsp_dll((int)&CryptReleaseContext, a2, a1);
}
