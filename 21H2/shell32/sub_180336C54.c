/*
 * XREFs of sub_180336C54 @ 0x180336C54
 * Callers:
 *     sub_1803261B0 @ 0x1803261B0 (sub_1803261B0.c)
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 *     sub_1803283AC @ 0x1803283AC (sub_1803283AC.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032A380 @ 0x18032A380 (sub_18032A380.c)
 *     sub_18032C924 @ 0x18032C924 (sub_18032C924.c)
 *     sub_18032CA68 @ 0x18032CA68 (sub_18032CA68.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_18032E7B0 @ 0x18032E7B0 (sub_18032E7B0.c)
 *     sub_18032F320 @ 0x18032F320 (sub_18032F320.c)
 *     sub_180335C1C @ 0x180335C1C (sub_180335C1C.c)
 *     sub_180335E6C @ 0x180335E6C (sub_180335E6C.c)
 *     sub_180335FF0 @ 0x180335FF0 (sub_180335FF0.c)
 *     sub_180336198 @ 0x180336198 (sub_180336198.c)
 *     sub_180339424 @ 0x180339424 (sub_180339424.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180336C54(__int64 a1, int a2)
{
  if ( !a2 )
    SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
  RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
  return sub_1803394E0(a1);
}
