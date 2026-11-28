/*
 * XREFs of sub_1805218E0 @ 0x1805218E0
 * Callers:
 *     sub_180521A10 @ 0x180521A10 (sub_180521A10.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051F890 @ 0x18051F890 (sub_18051F890.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 */

__int64 __fastcall sub_1805218E0(__int64 a1, void *a2, IUnknown *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  int v8; // edi
  void *v9; // r8
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  v8 = sub_18051F890(a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = a2;
    v10 = v12;
    v8 = sub_18051FE90(v12, v7, v9, 1u, 0LL, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
