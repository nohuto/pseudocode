/*
 * XREFs of sub_1804751E8 @ 0x1804751E8
 * Callers:
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180474E90 @ 0x180474E90 (sub_180474E90.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 */

void __fastcall sub_1804751E8(__int64 a1, int a2)
{
  unsigned int *v3; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = v3;
    sub_180476274(a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v3,
      v3 + 20);
    sub_180474E90(&v4);
  }
}
