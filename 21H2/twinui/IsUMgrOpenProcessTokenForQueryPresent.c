/*
 * XREFs of IsUMgrOpenProcessTokenForQueryPresent @ 0x1800BC17C
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18021F5F8 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800C1350 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrOpenProcessTokenForQueryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805BBEF8 == 1 )
    return 1;
  if ( dword_1805BBEF8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805BBEF8 = 2 - (v1 != 0);
  return result;
}
