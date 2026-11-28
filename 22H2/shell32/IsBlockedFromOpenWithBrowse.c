/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x18023BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1802A64EC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(__int64 a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6LL, 0LL) < 0;
}
