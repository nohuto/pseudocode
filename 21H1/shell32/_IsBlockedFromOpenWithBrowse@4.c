/*
 * XREFs of _IsBlockedFromOpenWithBrowse@4 @ 0x69A65880
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z @ 0x69AB9098 (-OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z.c)
 */

BOOL __stdcall IsBlockedFromOpenWithBrowse(int a1)
{
  return OpenHKCRApplicationKey(a1, 6, 0) < 0;
}
