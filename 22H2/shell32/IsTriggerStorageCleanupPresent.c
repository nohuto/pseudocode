/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x18011F224
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ @ 0x1802569C0 (--R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al

  if ( dword_1807008D8 == 1 )
    return 1;
  if ( dword_1807008D8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1807008D8 = 2;
  return result;
}
