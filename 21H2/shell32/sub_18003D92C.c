/*
 * XREFs of sub_18003D92C @ 0x18003D92C
 * Callers:
 *     sub_18003D8EC @ 0x18003D8EC (sub_18003D8EC.c)
 *     sub_18006B9CC @ 0x18006B9CC (sub_18006B9CC.c)
 * Callees:
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 */

__int64 __fastcall sub_18003D92C(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax

  sub_180058960(a1 + 56);
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_18003D778(v3, (void (*)(void))sub_18027BDA0);
    result = sub_1801E9204(v4[1], a1 + 2);
  }
  *a1 = 3;
  return result;
}
