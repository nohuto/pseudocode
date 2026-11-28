/*
 * XREFs of IsIsChildAccountPresent @ 0x18022B5A8
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801C39FC (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18022B2E0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsIsChildAccountPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180345B08 == 1 )
    return 1;
  if ( dword_180345B08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"VX", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180345B08 = 2 - (v1 != 0);
  return result;
}
