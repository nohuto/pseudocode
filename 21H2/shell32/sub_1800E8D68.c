/*
 * XREFs of sub_1800E8D68 @ 0x1800E8D68
 * Callers:
 *     sub_1800E8C8C @ 0x1800E8C8C (sub_1800E8C8C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E8D68(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_1805B85E0;
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_QWORD *)a1 = off_1805B8588;
  *(_QWORD *)(a1 + 80) = off_1805B8560;
  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
