/*
 * XREFs of sub_18007C5A4 @ 0x18007C5A4
 * Callers:
 *     sub_180061530 @ 0x180061530 (sub_180061530.c)
 *     sub_18007BFE0 @ 0x18007BFE0 (sub_18007BFE0.c)
 *     sub_18007C130 @ 0x18007C130 (sub_18007C130.c)
 *     sub_18007C340 @ 0x18007C340 (sub_18007C340.c)
 *     sub_18007C680 @ 0x18007C680 (sub_18007C680.c)
 *     sub_18010E280 @ 0x18010E280 (sub_18010E280.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 *     sub_1803F1B50 @ 0x1803F1B50 (sub_1803F1B50.c)
 *     sub_1803F1CE0 @ 0x1803F1CE0 (sub_1803F1CE0.c)
 * Callees:
 *     sub_18007C5F0 @ 0x18007C5F0 (sub_18007C5F0.c)
 */

__int64 __fastcall sub_18007C5A4(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 result; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  result = sub_18007C5F0(a1, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = v7 == a2;
    *a3 = v4;
  }
  return result;
}
