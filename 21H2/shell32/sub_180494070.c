/*
 * XREFs of sub_180494070 @ 0x180494070
 * Callers:
 *     sub_180494180 @ 0x180494180 (sub_180494180.c)
 *     sub_18049C2F4 @ 0x18049C2F4 (sub_18049C2F4.c)
 * Callees:
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 */

void __fastcall sub_180494070(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18003D778(v2, (void (*)(void))sub_18027BDA0);
    sub_1801E9204((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
