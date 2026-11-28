/*
 * XREFs of sub_18027DD9C @ 0x18027DD9C
 * Callers:
 *     sub_18027DBA0 @ 0x18027DBA0 (sub_18027DBA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027DD9C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C99C8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &off_1805D8328;
  *(_QWORD *)(a1 + 24) = off_1805D8358;
  *(_QWORD *)(a1 + 32) = off_1805D8308;
  *(_DWORD *)(a1 + 44) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805D82D8;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 24) = off_1805D8298;
  *(_QWORD *)(a1 + 32) = off_1805D82B8;
  return a1;
}
