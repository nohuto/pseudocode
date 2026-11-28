/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x1C00100D0
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !MS_HIDCLASS_ETW_PROVIDER_Context )
    return EtwRegister(
             &MS_HIDCLASS_ETW_PROVIDER,
             McGenControlCallbackV2,
             &MS_HIDCLASS_ETW_PROVIDER_Context,
             &MS_HIDCLASS_ETW_PROVIDER_Context);
  return result;
}
