/*
 * XREFs of sub_180339CFC @ 0x180339CFC
 * Callers:
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032C924 @ 0x18032C924 (sub_18032C924.c)
 * Callees:
 *     sub_18032F6F4 @ 0x18032F6F4 (sub_18032F6F4.c)
 *     sub_180331AC8 @ 0x180331AC8 (sub_180331AC8.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_1803381AC @ 0x1803381AC (sub_1803381AC.c)
 *     sub_180338264 @ 0x180338264 (sub_180338264.c)
 *     sub_1803389AC @ 0x1803389AC (sub_1803389AC.c)
 *     sub_18033980C @ 0x18033980C (sub_18033980C.c)
 */

void __fastcall sub_180339CFC(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 2052) = a2;
  sub_1803381AC(a1, a2, a3);
  sub_180338264(a1, a2, a3);
  sub_1803389AC(a1, a2, a3);
  if ( *(_BYTE *)(a1 + 2021) )
  {
    *(_DWORD *)(a1 + 2048) = sub_180331AC8(a1);
    sub_18032F6F4(a1);
    if ( sub_18033980C(a1) )
      sub_180336C54(a1, 2);
  }
}
