/*
 * XREFs of sub_180493FAC @ 0x180493FAC
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180493FAC(__int64 a1, __int64 a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( v4 < 0 )
    sub_180121B74((int)retaddr, 16, (int)"Shell\\inc\\objectarrayadapter.h", v4);
  return a1;
}
