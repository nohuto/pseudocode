/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140014A30
 * Callers:
 *     WluiShutdown @ 0x1400147C0 (WluiShutdown.c)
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
