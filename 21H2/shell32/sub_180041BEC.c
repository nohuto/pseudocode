/*
 * XREFs of sub_180041BEC @ 0x180041BEC
 * Callers:
 *     sub_1800419A8 @ 0x1800419A8 (sub_1800419A8.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180041BEC(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  unsigned int v10; // ebx

  v7 = sub_180114470(24LL, &unk_180704D38);
  v8 = 0LL;
  v9 = (_QWORD *)v7;
  if ( v7 )
  {
    sub_180041C94(v7);
    v8 = v9;
    v9[2] = *a4;
    *v9 = &off_1805B38D0;
  }
  v10 = SHTaskPoolQueueTask(0LL, a2, a3, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v10;
}
