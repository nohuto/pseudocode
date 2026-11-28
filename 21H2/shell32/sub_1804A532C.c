/*
 * XREFs of sub_1804A532C @ 0x1804A532C
 * Callers:
 *     sub_1804A6660 @ 0x1804A6660 (sub_1804A6660.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A532C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805EE800;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_1805CEBE8;
  *(_QWORD *)(a1 + 16) = off_1805CEBE0;
  *(_QWORD *)(a1 + 24) = &off_1805CEBD0;
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}
