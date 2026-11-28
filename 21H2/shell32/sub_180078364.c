/*
 * XREFs of sub_180078364 @ 0x180078364
 * Callers:
 *     sub_18006480C @ 0x18006480C (sub_18006480C.c)
 *     sub_180078324 @ 0x180078324 (sub_180078324.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

__int64 __fastcall sub_180078364(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  sub_180058960((__int64)(a1 + 56));
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_180078634(v3, sub_180205510);
    result = sub_1801EB084(*(_QWORD *)(v4 + 8), a1 + 2);
  }
  *a1 = 3;
  return result;
}
