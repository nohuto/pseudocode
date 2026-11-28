/*
 * XREFs of sub_1802BB8CC @ 0x1802BB8CC
 * Callers:
 *     sub_18030F898 @ 0x18030F898 (sub_18030F898.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BD584 @ 0x1802BD584 (sub_1802BD584.c)
 */

__int64 __fastcall sub_1802BB8CC(__int64 a1)
{
  int v2; // ebx
  int *v3; // rcx
  int v4; // edi
  __int64 v5; // rax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v2 = 0;
  v3 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v5 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v2);
      if ( (*(_BYTE *)(v5 + 4) & 1) != 0 )
        sub_1802BD584(a1, (unsigned int)v2, v5);
      ++v2;
    }
    while ( v2 < v4 );
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
