/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002A638
 * Callers:
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x180064F30 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x1800B4E10 (BaseRegCreateKeyInternal.c)
 */

__int64 __fastcall LocalBaseRegCreateKey(__int64 a1, __int64 a2)
{
  return BaseRegCreateKeyInternal(a1, a2);
}
