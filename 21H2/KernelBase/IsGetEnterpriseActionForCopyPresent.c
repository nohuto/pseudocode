/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x180090B40
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B70 == 1 )
    return 1;
  if ( dword_1802B7B70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B70 = 2 - (v1 != 0);
  return result;
}
