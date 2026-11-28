/*
 * XREFs of LocalBaseRegOpenKey @ 0x18002C370
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180028610 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenKeyInternal @ 0x1800B537C (BaseRegOpenKeyInternal.c)
 */

__int64 LocalBaseRegOpenKey()
{
  return BaseRegOpenKeyInternal();
}
