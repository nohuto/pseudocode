/*
 * XREFs of sub_1800C5EE0 @ 0x1800C5EE0
 * Callers:
 *     sub_18005AF80 @ 0x18005AF80 (sub_18005AF80.c)
 *     sub_18005DA60 @ 0x18005DA60 (sub_18005DA60.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_180134384 @ 0x180134384 (sub_180134384.c)
 *     sub_180134413 @ 0x180134413 (sub_180134413.c)
 *     sub_180134DE4 @ 0x180134DE4 (sub_180134DE4.c)
 *     sub_180134E73 @ 0x180134E73 (sub_180134E73.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 *     sub_180134FCA @ 0x180134FCA (sub_180134FCA.c)
 *     sub_180162D07 @ 0x180162D07 (sub_180162D07.c)
 *     sub_1801644E2 @ 0x1801644E2 (sub_1801644E2.c)
 *     unknown_libname_164 @ 0x18016454E (unknown_libname_164.c)
 *     sub_180164637 @ 0x180164637 (sub_180164637.c)
 *     sub_18044D528 @ 0x18044D528 (sub_18044D528.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_18006480C @ 0x18006480C (sub_18006480C.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

__int64 __fastcall sub_1800C5EE0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax

  *(_QWORD *)a1 = off_1805C1068;
  sub_1800C5F4C(a1);
  sub_18006480C((volatile signed __int32 **)(a1 + 304));
  sub_180058960(a1 + 280);
  result = sub_1800C619C(a1 + 96);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    *(_DWORD *)(a1 + 56) = 2;
    v4 = sub_180078634(v3, (void (*)(void))sub_180205510);
    result = sub_1801EB084(v4[1], a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
