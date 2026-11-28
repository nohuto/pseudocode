/*
 * XREFs of sub_180532310 @ 0x180532310
 * Callers:
 *     sub_1805326F8 @ 0x1805326F8 (sub_1805326F8.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532310(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = sub_180114470(0x18uLL);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    sub_180041C94((__int64)v6);
    v7 = v8;
    v8[4] = *a4;
    *(_QWORD *)v8 = &off_1805F2B88;
  }
  v9 = SHTaskPoolQueueTask(1LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
