/*
 * XREFs of sub_180559FEC @ 0x180559FEC
 * Callers:
 *     sub_18055AB00 @ 0x18055AB00 (sub_18055AB00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180559FEC(__int64 a1, HWND a2, __int64 a3)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_1805F4130;
  *(_QWORD *)(a1 + 8) = off_1805F4150;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a2;
  GetClientRect(a2, (LPRECT)(a1 + 48));
  return a1;
}
