/*
 * XREFs of sub_180475248 @ 0x180475248
 * Callers:
 *     sub_1803267A0 @ 0x1803267A0 (sub_1803267A0.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 *     sub_18047603C @ 0x18047603C (sub_18047603C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180474E90 @ 0x180474E90 (sub_180474E90.c)
 *     sub_1804755A4 @ 0x1804755A4 (sub_1804755A4.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 */

void __fastcall sub_180475248(__int64 a1, int a2)
{
  bool v3; // cl
  __int64 v4; // rcx
  unsigned int *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = (unsigned __int8)sub_1804755A4(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL))
      || (unsigned __int8)sub_1804755A4(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 97LL) = v3;
    sub_180475EB0(0LL, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    sub_180475EB0(0LL, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    LOBYTE(v4) = 1;
    sub_180475EB0(v4, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL));
    v5 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v6 = v5;
    sub_180476274(a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v5,
      v5 + 20);
    sub_180474E90(&v6);
  }
}
