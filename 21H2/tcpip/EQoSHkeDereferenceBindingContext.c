/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C0149C98
 * Callers:
 *     EQoSHkeDeregister @ 0x1C022CD98 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C022CEB0 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
