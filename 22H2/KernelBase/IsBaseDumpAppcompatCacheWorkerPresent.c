/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008FA10
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180081590 (BaseReadAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180081830 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180081860 (BaseFreeAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008C7E0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800DFC20 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800DFC90 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800DFD40 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800DFD80 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800DFDB0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800DFDE0 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6AA0 == 1 )
    return 1;
  if ( dword_1802B6AA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6AA0 = 2 - (v1 != 0);
  return result;
}
