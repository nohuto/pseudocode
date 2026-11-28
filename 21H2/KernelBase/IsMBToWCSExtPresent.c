/*
 * XREFs of IsMBToWCSExtPresent @ 0x18008FB6C
 * Callers:
 *     IS_DBCS_ENABLED @ 0x180013ED8 (IS_DBCS_ENABLED.c)
 *     CharLowerA @ 0x1800146F0 (CharLowerA.c)
 *     CharNextA @ 0x18004E630 (CharNextA.c)
 *     CharUpperBuffA @ 0x1800716B0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800811A0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AB0 == 1 )
    return 1;
  if ( dword_1802B7AB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AB0 = 2 - (v1 != 0);
  return result;
}
