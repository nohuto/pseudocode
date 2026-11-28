/*
 * XREFs of TcpNlClientAddCompartment @ 0x1C0119C80
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B9D1C (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(TcpCompartmentSet, *(unsigned int *)(a1 + 8));
}
