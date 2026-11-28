/*
 * XREFs of sub_18034128C @ 0x18034128C
 * Callers:
 *     sub_18001EA70 @ 0x18001EA70 (sub_18001EA70.c)
 *     sub_18033F900 @ 0x18033F900 (sub_18033F900.c)
 *     sub_18033FA80 @ 0x18033FA80 (sub_18033FA80.c)
 *     sub_18033FB60 @ 0x18033FB60 (sub_18033FB60.c)
 *     sub_180497020 @ 0x180497020 (sub_180497020.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18034128C(__int64 a1, __int64 a2, void **ppv)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, void **))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             &unk_180677410,
             &stru_180620D60,
             ppv);
  else
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &stru_180620D60, ppv);
}
