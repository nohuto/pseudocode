/*
 * XREFs of sub_180053B80 @ 0x180053B80
 * Callers:
 *     sub_180053A40 @ 0x180053A40 (sub_180053A40.c)
 *     sub_180159610 @ 0x180159610 (sub_180159610.c)
 *     sub_180159620 @ 0x180159620 (sub_180159620.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180053B80(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_1805B4AC0, a2, a3);
  if ( result < 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[4];
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
