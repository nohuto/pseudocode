/*
 * XREFs of PtLocalClientDetachProviderComplete @ 0x1C01B49E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PtLocalClientDetachProviderComplete()
{
  PVOID v0; // rcx

  ExWaitForRundownProtectionRelease(&stru_1C020A9C0);
  v0 = NmrBindingHandle;
  NmrBindingHandle = 0LL;
  ProviderDispatch = 0LL;
  NmrClientDetachProviderComplete(v0);
}
