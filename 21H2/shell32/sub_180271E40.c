/*
 * XREFs of sub_180271E40 @ 0x180271E40
 * Callers:
 *     sub_180272444 @ 0x180272444 (sub_180272444.c)
 *     sub_18027DD1C @ 0x18027DD1C (sub_18027DD1C.c)
 *     sub_18027EEC8 @ 0x18027EEC8 (sub_18027EEC8.c)
 *     sub_18027EF9C @ 0x18027EF9C (sub_18027EF9C.c)
 *     sub_18027F084 @ 0x18027F084 (sub_18027F084.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180271E40(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805D8190;
  *(_QWORD *)(a1 + 16) = off_1805D8100;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 40));
  if ( a2 )
  {
    *(_QWORD *)(a1 + 24) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
