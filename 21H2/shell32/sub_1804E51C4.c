/*
 * XREFs of sub_1804E51C4 @ 0x1804E51C4
 * Callers:
 *     sub_1804E5088 @ 0x1804E5088 (sub_1804E5088.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E51C4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805C99C8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = off_1805F0B58;
  *(_QWORD *)a1 = &off_1805F0A70;
  *(_QWORD *)(a1 + 24) = off_1805F0A30;
  *(_QWORD *)(a1 + 32) = off_1805F0B38;
  *(_QWORD *)(a1 + 40) = off_1805F0AA0;
  *(_DWORD *)(a1 + 52) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = &off_1805F0CF0;
  *(_QWORD *)(a1 + 24) = off_1805F0CB0;
  *(_QWORD *)(a1 + 32) = off_1805F0DB8;
  *(_QWORD *)(a1 + 40) = off_1805F0D20;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
