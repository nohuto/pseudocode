/*
 * XREFs of sub_1800149E0 @ 0x1800149E0
 * Callers:
 *     sub_1800149A0 @ 0x1800149A0 (sub_1800149A0.c)
 *     sub_180020768 @ 0x180020768 (sub_180020768.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 */

__int64 __fastcall sub_1800149E0(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  sub_180058960(a1 + 56);
  result = sub_1800C619C(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_180014C90(v3, sub_18059CFE0);
    result = sub_1801E9204(*(_QWORD *)(v4 + 8), a1 + 2);
  }
  *a1 = 3;
  return result;
}
