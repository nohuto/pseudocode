/*
 * XREFs of sub_18054A5D8 @ 0x18054A5D8
 * Callers:
 *     sub_1804F078C @ 0x1804F078C (sub_1804F078C.c)
 *     sub_1804F4A80 @ 0x1804F4A80 (sub_1804F4A80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A140 @ 0x18054A140 (sub_18054A140.c)
 *     sub_18054A45C @ 0x18054A45C (sub_18054A45C.c)
 */

_QWORD *sub_18054A5D8()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (*v3)(void); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v1 )
    return 0LL;
  v3 = (__int64 (*)(void))sub_18054A140();
  *(_DWORD *)v1 = v3 == 0LL;
  if ( v3 )
    v4 = (PSLIST_ENTRY)v3();
  else
    v4 = sub_18054A45C();
  v1[1] = v4;
  if ( !v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return 0LL;
  }
  return v1;
}
