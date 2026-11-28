/*
 * XREFs of sub_1802C9A0C @ 0x1802C9A0C
 * Callers:
 *     sub_1802C94D0 @ 0x1802C94D0 (sub_1802C94D0.c)
 *     sub_1802C97B0 @ 0x1802C97B0 (sub_1802C97B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C92F8 @ 0x1802C92F8 (sub_1802C92F8.c)
 */

__int64 __fastcall sub_1802C9A0C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = sub_1802C92F8(a1 + 88, &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 128LL))(*(_QWORD *)(a1 + 168), v5),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), 0LL);
  }
  return (unsigned int)v2;
}
