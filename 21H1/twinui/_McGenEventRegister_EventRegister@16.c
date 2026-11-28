/*
 * XREFs of _McGenEventRegister_EventRegister@16 @ 0x100ACDAF
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

ULONG __thiscall McGenEventRegister_EventRegister(LPCGUID ProviderId, PVOID CallbackContext, PREGHANDLE RegHandle)
{
  if ( *RegHandle )
    return 0;
  else
    return EventRegister(ProviderId, (PENABLECALLBACK)McGenControlCallbackV2, CallbackContext, RegHandle);
}
