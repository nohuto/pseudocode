/*
 * XREFs of sub_18057E2E8 @ 0x18057E2E8
 * Callers:
 *     sub_18057E39C @ 0x18057E39C (sub_18057E39C.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057E2E8(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rdi
  _OWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = sub_180114470(0x28uLL);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    sub_180041C94((__int64)v6);
    v7 = v8;
    v8[1] = *(_OWORD *)a4;
    *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)v8 = &off_1805F5C38;
  }
  v9 = SHTaskPoolQueueTask(1LL, a2, 0LL, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
