/*
 * XREFs of sub_1803160A0 @ 0x1803160A0
 * Callers:
 *     sub_1803178C0 @ 0x1803178C0 (sub_1803178C0.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803160A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  unsigned int v8; // ebx

  v5 = sub_180114470(0x18uLL);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    sub_180041C94((__int64)v5);
    v7[2] = 0LL;
    if ( v7 + 2 != a4 )
    {
      v7[2] = *a4;
      *a4 = 0LL;
    }
    v6 = v7;
    *v7 = &off_1805DCF80;
  }
  v8 = SHTaskPoolQueueTask(1LL, 4LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v8;
}
