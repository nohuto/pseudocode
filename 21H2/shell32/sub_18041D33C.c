/*
 * XREFs of sub_18041D33C @ 0x18041D33C
 * Callers:
 *     sub_18041D24C @ 0x18041D24C (sub_18041D24C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041D33C(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_1805E8B20;
  *(_QWORD *)(a1 + 8) = off_1805E8BA0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805CC8C8;
  *(_QWORD *)(a1 + 8) = off_1805CC948;
  return a1;
}
