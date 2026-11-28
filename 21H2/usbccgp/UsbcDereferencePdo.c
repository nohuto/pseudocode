/*
 * XREFs of UsbcDereferencePdo @ 0x1C0014550
 * Callers:
 *     FreeFunctionPDOResources @ 0x1C002B644 (FreeFunctionPDOResources.c)
 * Callees:
 *     <none>
 */

LONG __fastcall UsbcDereferencePdo(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 308), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 312), 0, 0);
  return result;
}
