/*
 * XREFs of sub_18048B288 @ 0x18048B288
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18048B288(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 464);
  if ( *(_QWORD *)(a1 + 464) )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_180663C20, a2);
  result = PSGetPropertySystem(&stru_180663C20, (void **)(a1 + 464));
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_180663C20, a2);
  return result;
}
