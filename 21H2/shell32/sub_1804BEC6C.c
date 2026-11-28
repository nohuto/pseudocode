/*
 * XREFs of sub_1804BEC6C @ 0x1804BEC6C
 * Callers:
 *     sub_1804C0440 @ 0x1804C0440 (sub_1804C0440.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BEC6C(__int64 a1, _DWORD *a2)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805EF848;
  *(_QWORD *)(a1 + 8) = off_1805EF828;
  *(_QWORD *)(a1 + 16) = off_1805EF7F0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805EF8F8;
  *(_QWORD *)(a1 + 8) = off_1805EF8D8;
  *(_QWORD *)(a1 + 16) = off_1805EF8A0;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  return a1;
}
