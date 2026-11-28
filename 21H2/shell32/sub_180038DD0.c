/*
 * XREFs of sub_180038DD0 @ 0x180038DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800574F0 @ 0x1800574F0 (sub_1800574F0.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180038DD0(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // ebx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805C71A0;
    throw (std::bad_alloc *)pExceptionObject;
  }
  v6[2] = 1;
  v6[3] = 0;
  *(_QWORD *)v6 = &off_1805AEBD0;
  *((_QWORD *)v6 + 2) = off_1805AEBB0;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  v6[10] = 0;
  v8 = sub_1800574F0(v6, a2, a3);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
