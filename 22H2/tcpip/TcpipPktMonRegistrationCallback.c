/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x1C00ED6A0
 * Callers:
 *     <none>
 * Callees:
 *     FlPktMonRegisterProvider @ 0x1C019CC20 (FlPktMonRegisterProvider.c)
 */

__int64 TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider(&Fl48pProviderState);
  FlPktMonRegisterProvider(&Fl68pProviderState);
  FlPktMonRegisterProvider(&Fl4tpProviderState);
  return FlPktMonRegisterProvider(&Fl6tpProviderState);
}
