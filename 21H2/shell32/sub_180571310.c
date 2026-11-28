/*
 * XREFs of sub_180571310 @ 0x180571310
 * Callers:
 *     sub_18056E7C0 @ 0x18056E7C0 (sub_18056E7C0.c)
 *     sub_18056F188 @ 0x18056F188 (sub_18056F188.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 *     sub_180573150 @ 0x180573150 (sub_180573150.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_180574250 @ 0x180574250 (sub_180574250.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180571310(__int64 a1, int a2)
{
  WPARAM v2; // rax
  int v4; // eax
  _BOOL8 result; // rax

  v2 = *(int *)(a1 + 536);
  result = 0;
  if ( (_DWORD)v2 != -1 )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 240), 0x419u, v2, 0LL);
    if ( v4 >= 0 && a2 >= v4 )
      return 1;
  }
  return result;
}
