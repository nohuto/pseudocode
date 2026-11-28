/*
 * XREFs of sub_180421860 @ 0x180421860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180421860(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rdi
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64 *); // rbx

  v2 = (__int64 *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    return 2147549183LL;
  v5 = **a2;
  sub_18001757C(v2);
  return v5(a2, &stru_18061F1E8, v2);
}
