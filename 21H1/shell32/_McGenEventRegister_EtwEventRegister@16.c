/*
 * XREFs of _McGenEventRegister_EtwEventRegister@16 @ 0x69959070
 * Callers:
 *     ?_ProcessAttach@@YGHPAUHINSTANCE__@@@Z @ 0x69958F2D (-_ProcessAttach@@YGHPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall McGenEventRegister_EtwEventRegister(PVOID CallbackContext, PREGHANDLE RegHandle)
{
  if ( *RegHandle )
    return 0;
  else
    return EtwEventRegister(
             &Microsoft_Windows_Shell_Core_Provider,
             (PENABLECALLBACK)McGenControlCallbackV2,
             CallbackContext,
             RegHandle);
}
