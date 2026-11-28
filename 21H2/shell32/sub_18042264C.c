/*
 * XREFs of sub_18042264C @ 0x18042264C
 * Callers:
 *     sub_180422474 @ 0x180422474 (sub_180422474.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042264C(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805E8E20;
  *(_QWORD *)(a1 + 8) = off_1805E8E60;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E8D78;
  *(_QWORD *)(a1 + 8) = off_1805E8DB8;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
