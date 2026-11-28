/*
 * XREFs of sub_18003D10C @ 0x18003D10C
 * Callers:
 *     sub_18003D0CC @ 0x18003D0CC (sub_18003D0CC.c)
 *     sub_18006B9F8 @ 0x18006B9F8 (sub_18006B9F8.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

__int64 __fastcall sub_18003D10C(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  sub_180058960(a1 + 56);
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_180089268(v3, sub_18006A9A0);
    result = sub_1801EB084(*(_QWORD *)(v4 + 8), a1 + 2);
  }
  *a1 = 3;
  return result;
}
