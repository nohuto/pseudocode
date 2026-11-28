/*
 * XREFs of sub_18051EFF0 @ 0x18051EFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18051EFF0(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  sub_180018090(lpMem + 3);
  v4 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
