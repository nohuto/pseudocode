/*
 * XREFs of sub_1804BED18 @ 0x1804BED18
 * Callers:
 *     sub_1804C2568 @ 0x1804C2568 (sub_1804C2568.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C7108 @ 0x1803C7108 (sub_1803C7108.c)
 */

__int64 __fastcall sub_1804BED18(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805EFCD0;
  *(_QWORD *)(a1 + 8) = off_1805EFCB0;
  *(_QWORD *)(a1 + 16) = off_1805EF9C8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805EFE00;
  *(_QWORD *)(a1 + 8) = off_1805EFDE0;
  *(_QWORD *)(a1 + 16) = off_1805EFDA8;
  sub_1803C7108(a1 + 72, 0);
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
