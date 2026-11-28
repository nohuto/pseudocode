/*
 * XREFs of sub_1800E6D80 @ 0x1800E6D80
 * Callers:
 *     sub_1800E6D30 @ 0x1800E6D30 (sub_1800E6D30.c)
 *     sub_18054D540 @ 0x18054D540 (sub_18054D540.c)
 *     sub_18054EA60 @ 0x18054EA60 (sub_18054EA60.c)
 *     sub_180552F80 @ 0x180552F80 (sub_180552F80.c)
 * Callees:
 *     sub_1800E6DF4 @ 0x1800E6DF4 (sub_1800E6DF4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E6D80(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v4)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rcx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v4 = (__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 136);
  v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 136);
  if ( v5 )
    return (**v5)(v5, &stru_180622280, a2);
  sub_1800E6DF4(a1, v4);
  v5 = *v4;
  if ( *v4 )
    return (**v5)(v5, &stru_180622280, a2);
  else
    return 2147500037LL;
}
