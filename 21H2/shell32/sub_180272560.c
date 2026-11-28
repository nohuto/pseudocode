/*
 * XREFs of sub_180272560 @ 0x180272560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180103598 @ 0x180103598 (sub_180103598.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180272560(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    result = (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 16))(
               *(_QWORD *)(a1 + 16),
               &stru_1806230E0,
               a2);
    if ( (int)result < 0 )
      return sub_180103598(*(_QWORD *)(a1 + 16), a2);
  }
  return result;
}
