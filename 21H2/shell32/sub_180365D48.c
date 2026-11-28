/*
 * XREFs of sub_180365D48 @ 0x180365D48
 * Callers:
 *     sub_1803634D4 @ 0x1803634D4 (sub_1803634D4.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 * Callees:
 *     sub_180367298 @ 0x180367298 (sub_180367298.c)
 *     sub_1803675F8 @ 0x1803675F8 (sub_1803675F8.c)
 */

__int64 __fastcall sub_180365D48(__int64 a1, __int64 a2, BOOL a3, __int64 a4)
{
  BOOL v5; // ebx
  __int64 v8; // r9
  BOOL v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 )
    v5 = sub_180367298() != 0;
  v8 = *(_QWORD *)(a1 + 40);
  v10 = v5;
  return sub_1803675F8(&v10, a2, a4, v8);
}
