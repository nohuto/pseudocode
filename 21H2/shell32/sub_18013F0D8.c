/*
 * XREFs of sub_18013F0D8 @ 0x18013F0D8
 * Callers:
 *     sub_18013F3D8 @ 0x18013F3D8 (sub_18013F3D8.c)
 *     sub_1801477DC @ 0x1801477DC (sub_1801477DC.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 */

void __fastcall sub_18013F0D8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180131744(v2);
    sub_1802062F0(v3, a1 + 2);
  }
  *a1 = 3;
}
