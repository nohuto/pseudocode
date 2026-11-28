/*
 * XREFs of _McGenEventUnregister_EtwEventUnregister@4 @ 0x69958A50
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EtwEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Shell_Core_Provider_Context )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
  Microsoft_Windows_Shell_Core_Provider_Context = 0LL;
  return result;
}
