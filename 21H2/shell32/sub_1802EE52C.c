/*
 * XREFs of sub_1802EE52C @ 0x1802EE52C
 * Callers:
 *     sub_1802F00A4 @ 0x1802F00A4 (sub_1802F00A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EE52C(__int64 a1, char a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805DB918;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_BYTE *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805DB960;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
