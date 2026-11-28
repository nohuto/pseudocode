/*
 * XREFs of sub_1805AA3C8 @ 0x1805AA3C8
 * Callers:
 *     sub_1805AA448 @ 0x1805AA448 (sub_1805AA448.c)
 *     sub_1805AA72C @ 0x1805AA72C (sub_1805AA72C.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1805AA3C8(__int64 a1, _DWORD *a2, __int64 a3, const void *a4, unsigned int Size)
{
  __int64 v5; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v5 = (unsigned int)*a2;
  v7 = v5 + 88;
  if ( (unsigned int)v5 >= 0xFFFFFFA8 || v7 + Size < v7 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( v7 + Size <= 0x1000 )
    {
      memcpy((void *)(v5 + a1 + 88), a4, Size);
      *a2 = v5 + Size;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
