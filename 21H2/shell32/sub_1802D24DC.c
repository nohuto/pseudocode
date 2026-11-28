/*
 * XREFs of sub_1802D24DC @ 0x1802D24DC
 * Callers:
 *     SHELL32_262 @ 0x1802D2CC0 (SHELL32_262.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1802D24DC(__int64 a1)
{
  _WORD *v2; // rax
  void *v3; // rbx

  v2 = sub_180114470(0x208uLL);
  v3 = v2;
  if ( v2 )
    sub_180092E30(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(sub_1802D2560, v3, 0x28u, 0LL) )
      sub_18011498C(v3);
  }
}
