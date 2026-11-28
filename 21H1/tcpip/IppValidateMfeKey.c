/*
 * XREFs of IppValidateMfeKey @ 0x1C0176D28
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0176B40 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0176534 (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, unsigned int a2, __int64 a3, const IN6_ADDR *a4, int a5)
{
  void *CompartmentById; // rax
  bool result; // al

  result = 0;
  if ( a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) )
  {
    CompartmentById = (void *)IppFindCompartmentById(a1, a2);
    if ( CompartmentById )
    {
      IppDereferenceCompartment(CompartmentById);
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 160))(a3) == 3 && !IppIsInvalidSourceAddressStrict(a1, a4) )
        return 1;
    }
  }
  return result;
}
