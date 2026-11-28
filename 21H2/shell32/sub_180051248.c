/*
 * XREFs of sub_180051248 @ 0x180051248
 * Callers:
 *     sub_180051208 @ 0x180051208 (sub_180051208.c)
 *     sub_18006B9A0 @ 0x18006B9A0 (sub_18006B9A0.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 */

__int64 __fastcall sub_180051248(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax

  sub_180058960(a1 + 56);
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_180051094(v3, sub_18006BBA0);
    result = sub_1802062F0(v4[1], a1 + 2);
  }
  *a1 = 3;
  return result;
}
