/*
 * XREFs of sub_1803143F0 @ 0x1803143F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031365C @ 0x18031365C (sub_18031365C.c)
 */

void __fastcall sub_1803143F0(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax

  v2 = *(HWND *)(a1 + 328);
  if ( v2 )
  {
    v3 = SendMessageW(v2, 0x147u, 0LL, 0LL);
    sub_18031365C(a1, 1, v3);
  }
}
