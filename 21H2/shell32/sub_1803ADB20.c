/*
 * XREFs of sub_1803ADB20 @ 0x1803ADB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069930 @ 0x180069930 (sub_180069930.c)
 *     sub_1803AF240 @ 0x1803AF240 (sub_1803AF240.c)
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 */

__int64 __fastcall sub_1803ADB20(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 16;
  v4 = sub_1803AF240(a1 - 16, &lpMem);
  if ( v4 >= 0 )
  {
    v4 = sub_1803AF884(v2, a2, lpMem);
    sub_180069930((volatile signed __int32 *)lpMem);
  }
  return (unsigned int)v4;
}
