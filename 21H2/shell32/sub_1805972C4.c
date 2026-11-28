/*
 * XREFs of sub_1805972C4 @ 0x1805972C4
 * Callers:
 *     sub_180597630 @ 0x180597630 (sub_180597630.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805972C4(__int64 a1, IBindCtx *a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  sub_1800D27FC(&v7);
  v5 = sub_18048055C(&v7, (__int64)L"Don't Resolve Link");
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v7,
           &unk_180677380,
           &riid,
           a3);
  sub_180018090((__int64 *)&v7);
  return (unsigned int)v5;
}
