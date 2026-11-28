/*
 * XREFs of sub_18057E0F8 @ 0x18057E0F8
 * Callers:
 *     sub_18057EA2C @ 0x18057EA2C (sub_18057EA2C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057E0F8(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  unsigned int v3; // ebx
  IAgileReference *v4; // rcx

  v3 = 0;
  v4 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v4 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
    }
    return (unsigned int)RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180627DB8, pUnk, ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0LL;
    if ( v4 )
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
  }
  return v3;
}
