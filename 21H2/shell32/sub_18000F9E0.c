/*
 * XREFs of sub_18000F9E0 @ 0x18000F9E0
 * Callers:
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 *     sub_18015EBF0 @ 0x18015EBF0 (sub_18015EBF0.c)
 *     sub_18015EC00 @ 0x18015EC00 (sub_18015EC00.c)
 *     sub_18015EC10 @ 0x18015EC10 (sub_18015EC10.c)
 *     sub_18015EC20 @ 0x18015EC20 (sub_18015EC20.c)
 *     sub_18015EC30 @ 0x18015EC30 (sub_18015EC30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18000F9E0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch((void *)a1, &stru_1805AED30, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 3LL;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 96))(*(_QWORD *)(a1 + 96), a2, a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 + 40), (LPUNKNOWN *)(a1 + 96));
      if ( result >= 0 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 96))(*(_QWORD *)(a1 + 96), a2, a3);
    }
  }
  return result;
}
