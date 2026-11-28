/*
 * XREFs of sub_18044D528 @ 0x18044D528
 * Callers:
 *     sub_18044D1BC @ 0x18044D1BC (sub_18044D1BC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044D424 @ 0x18044D424 (sub_18044D424.c)
 */

void __fastcall sub_18044D528(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx

  sub_1800C5EE0(a1 + 256);
  sub_180018090((__int64 *)(a1 + 248));
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18044D424((_QWORD *)(a1 + 24));
  v5 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v5 )
    sub_180069DF0(v5);
}
