/*
 * XREFs of sub_180350D30 @ 0x180350D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180350D30(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
  result = 0;
  if ( !*(_QWORD *)(a1 + 64) )
    result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(a1 + 64));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v2 + 40LL))(*v2, a2);
  return result;
}
