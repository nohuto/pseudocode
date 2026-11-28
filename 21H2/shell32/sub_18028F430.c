/*
 * XREFs of sub_18028F430 @ 0x18028F430
 * Callers:
 *     sub_1800652F4 @ 0x1800652F4 (sub_1800652F4.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 * Callees:
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 */

void __fastcall sub_18028F430(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960(a1 + 224);
  sub_1800C619C(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_18003C60C(v2, sub_180110EF0);
    sub_1802062F0((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
