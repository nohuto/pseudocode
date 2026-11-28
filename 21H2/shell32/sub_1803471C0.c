/*
 * XREFs of sub_1803471C0 @ 0x1803471C0
 * Callers:
 *     sub_1801591A0 @ 0x1801591A0 (sub_1801591A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803471C0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_1805F9220, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 3LL;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( *(_QWORD *)(a1 + 32) )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 32))(*(_QWORD *)(a1 + 32), a2, a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 + 8), (LPUNKNOWN *)(a1 + 32));
      if ( result >= 0 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 32))(*(_QWORD *)(a1 + 32), a2, a3);
    }
  }
  return result;
}
