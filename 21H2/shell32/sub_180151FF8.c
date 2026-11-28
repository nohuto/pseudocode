/*
 * XREFs of sub_180151FF8 @ 0x180151FF8
 * Callers:
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180151FF8(__int64 a1, unsigned int a2, unsigned int a3, __int128 *a4)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rdi
  _OWORD *v9; // rbx
  __int128 v10; // xmm0
  unsigned int v11; // ebx

  v7 = sub_180114470(0x20uLL);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    sub_180041C94((__int64)v7);
    v10 = *a4;
    v8 = v9;
    *(_QWORD *)v9 = &off_1805D0060;
    v9[1] = v10;
  }
  v11 = SHTaskPoolQueueTask(1LL, a2, a3, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v11;
}
