/*
 * XREFs of sub_1802BCC08 @ 0x1802BCC08
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BC21C @ 0x1802BC21C (sub_1802BC21C.c)
 *     sub_1802BD8C8 @ 0x1802BD8C8 (sub_1802BD8C8.c)
 */

__int64 __fastcall sub_1802BCC08(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  int v8; // esi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // ebp
  BOOL v12; // r15d
  unsigned int v13; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v8 = -2147024809;
  v9 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 4);
    *(_DWORD *)(v9 + 8) = a4;
    if ( a3 )
      v10 |= 4u;
    v11 = a2;
    *(_DWORD *)(v9 + 4) = v10 & 0xFFFFFEFF;
    if ( a4 != -1 )
      v11 = a4;
    v12 = a4 == -1;
    v8 = 0;
    v13 = 0;
    do
    {
      if ( v13 >= *(_DWORD *)(a1 + 32) )
        break;
      if ( sub_1802BC21C(a1, a2, v13) )
        v8 = sub_1802BD8C8(a1, v13, a2, v12, v11);
      ++v13;
    }
    while ( v8 >= 0 );
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)v8;
}
