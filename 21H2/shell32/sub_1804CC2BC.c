/*
 * XREFs of sub_1804CC2BC @ 0x1804CC2BC
 * Callers:
 *     sub_1804CC77C @ 0x1804CC77C (sub_1804CC77C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CC2BC(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805F04B8;
  *(_QWORD *)(a1 + 8) = off_1805F0490;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &off_1805F0510;
  *(_QWORD *)(a1 + 8) = off_1805F04E8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_WORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
