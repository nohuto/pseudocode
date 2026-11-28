/*
 * XREFs of sub_1802913D8 @ 0x1802913D8
 * Callers:
 *     sub_1802910A4 @ 0x1802910A4 (sub_1802910A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802913D8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = off_1805C99C8;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805D9600;
  *(_QWORD *)(a1 + 8) = off_1805D9668;
  *(_QWORD *)(a1 + 16) = off_1805D9640;
  *(_QWORD *)(a1 + 24) = off_1805D9688;
  *(_DWORD *)(a1 + 52) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805D9720;
  *(_QWORD *)(a1 + 8) = off_1805D9788;
  *(_QWORD *)(a1 + 16) = off_1805D9760;
  *(_QWORD *)(a1 + 24) = off_1805D9688;
  result = a1;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 68) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
