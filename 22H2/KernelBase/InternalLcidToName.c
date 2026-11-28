/*
 * XREFs of InternalLcidToName @ 0x180079EA0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 */

unsigned int *__fastcall InternalLcidToName(unsigned int a1, int a2)
{
  unsigned int *result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (unsigned int *)*((_QWORD *)result + 3);
  return result;
}
