/*
 * XREFs of sub_1800C9D88 @ 0x1800C9D88
 * Callers:
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800C9D88(_QWORD *a1, unsigned __int64 a2)
{
  SIZE_T v4; // rsi
  HANDLE ProcessHeap; // rax
  char *v6; // rdi
  void (__fastcall *v7)(HANDLE, char *); // rbp
  HANDLE v8; // rax
  __int64 v10; // rbp
  void *v11; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] - *a1 < a2 )
  {
    sub_1801DCF6C(&v12);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v6 = (char *)HeapAlloc(ProcessHeap, 0, v4);
    v7 = (void (__fastcall *)(HANDLE, char *))qword_180705560;
    if ( qword_180705560 )
    {
      v8 = GetProcessHeap();
      v7(v8, v6);
    }
    if ( !v6 )
    {
      sub_1801DD1EC(&v12);
      return 0;
    }
    v10 = a1[1] - *a1;
    sub_1801489EC(v6, v4, *a1, v10);
    v11 = (void *)a1[3];
    a1[3] = v6;
    if ( v11 )
      sub_18005EB70(v11);
    *a1 = v6;
    a1[1] = &v6[v10];
    a1[2] = &v6[v4];
    sub_1801DD1EC(&v12);
  }
  return 1;
}
