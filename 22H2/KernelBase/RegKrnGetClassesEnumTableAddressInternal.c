/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180002380
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B576C (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
