/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008FA20
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x1800815A0 (BaseReadAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180081840 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180081870 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008C7F0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800E00E0 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800E0150 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800E0200 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800E0240 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800E0270 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800E02A0 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AA0 == 1 )
    return 1;
  if ( dword_1802B7AA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AA0 = 2 - (v1 != 0);
  return result;
}
