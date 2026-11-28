/*
 * XREFs of sub_1804206C4 @ 0x1804206C4
 * Callers:
 *     sub_18042064C @ 0x18042064C (sub_18042064C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804206C4(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805E8CE0;
  *(_QWORD *)(a1 + 8) = off_1805E8D08;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E8C98;
  *(_QWORD *)(a1 + 8) = off_1805E8CC0;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
