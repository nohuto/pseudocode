/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x1800906F8
 * Callers:
 *     DsFreeNgcKey @ 0x1800DF960 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800DFAB0 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800DFB70 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6B2C == 1 )
    return 1;
  if ( dword_1802B6B2C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6B2C = 2 - (v1 != 0);
  return result;
}
