/*
 * XREFs of sub_180538020 @ 0x180538020
 * Callers:
 *     sub_180537F2C @ 0x180537F2C (sub_180537F2C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180538020(__int64 a1)
{
  int *v1; // rax
  int v3; // ebx
  _QWORD *v4; // rsi

  v1 = *(int **)(a1 + 40);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    v4 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 40), v3);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(
           *(_QWORD *)(a1 + 32),
           v4 + 1,
           0LL,
           0LL) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      sub_18004C7D0(*(int **)(a1 + 40), v3);
      sub_1800BE038(*(IUnknown **)(a1 + 16), (__int64)L"DUIWorkItem", 0, 1u);
    }
  }
  return 0LL;
}
