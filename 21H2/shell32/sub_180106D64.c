/*
 * XREFs of sub_180106D64 @ 0x180106D64
 * Callers:
 *     sub_180106C80 @ 0x180106C80 (sub_180106C80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180106D64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_1805C4228;
  *(_QWORD *)(a1 + 8) = &off_1805C41F8;
  *(_QWORD *)(a1 + 32) = off_1805C41C8;
  *(_QWORD *)(a1 + 48) = off_1805C4170;
  *(_QWORD *)(a1 + 56) = off_1805C4118;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 72) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    *(_DWORD *)(a1 + 80) |= 1u;
  }
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
