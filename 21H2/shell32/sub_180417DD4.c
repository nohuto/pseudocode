/*
 * XREFs of sub_180417DD4 @ 0x180417DD4
 * Callers:
 *     sub_180417D5C @ 0x180417D5C (sub_180417D5C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416A10 @ 0x180416A10 (sub_180416A10.c)
 */

_QWORD *__fastcall sub_180417DD4(_QWORD *a1)
{
  __int64 v2; // rcx

  sub_180416A10((__int64)a1);
  *(_DWORD *)(v2 + 140) = 1;
  *(_QWORD *)v2 = off_1805E82C0;
  *(_QWORD *)(v2 + 8) = off_1805E8318;
  *(_QWORD *)(v2 + 16) = off_1805E8340;
  *(_QWORD *)(v2 + 24) = off_1805E8368;
  *(_QWORD *)(v2 + 128) = off_1805E8248;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = off_1805E8268;
  a1[1] = off_1805E8318;
  a1[2] = off_1805E8340;
  a1[3] = off_1805E8368;
  a1[16] = off_1805E8390;
  return a1;
}
