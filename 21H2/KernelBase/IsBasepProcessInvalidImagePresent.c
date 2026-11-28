/*
 * XREFs of IsBasepProcessInvalidImagePresent @ 0x180091A0C
 * Callers:
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepProcessInvalidImagePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7BF0 == 1 )
    return 1;
  if ( dword_1802B7BF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"TV", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7BF0 = 2 - (v1 != 0);
  return result;
}
