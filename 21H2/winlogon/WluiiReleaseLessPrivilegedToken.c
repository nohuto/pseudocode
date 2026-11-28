/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140014F40
 * Callers:
 *     WluiShutdown @ 0x140014CD0 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
