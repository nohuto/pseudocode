/*
 * XREFs of IdpCalloutShutdown @ 0x1C0255B9C
 * Callers:
 *     IdpMainShutdown @ 0x1C0233B80 (IdpMainShutdown.c)
 * Callees:
 *     <none>
 */

NTSTATUS IdpCalloutShutdown()
{
  NTSTATUS result; // eax

  if ( gIdpCalloutInitV6 )
  {
    result = FwpsCalloutUnregisterByKey0(&FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6);
    gIdpCalloutInitV6 = 0;
  }
  if ( gIdpCalloutInitV4 )
  {
    result = FwpsCalloutUnregisterByKey0(&FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4);
    gIdpCalloutInitV4 = 0;
  }
  if ( gIdpCalloutGlobalLockInit )
    gIdpCalloutGlobalLockInit = 0;
  return result;
}
