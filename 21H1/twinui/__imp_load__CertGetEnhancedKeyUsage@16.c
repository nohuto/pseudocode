/*
 * XREFs of __imp_load__CertGetEnhancedKeyUsage@16 @ 0x10127E8E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__CertGetEnhancedKeyUsage(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return _tailMerge_crypt32_dll((int)&CertGetEnhancedKeyUsage, a2, a1);
}
