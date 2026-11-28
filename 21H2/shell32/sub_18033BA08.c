/*
 * XREFs of sub_18033BA08 @ 0x18033BA08
 * Callers:
 *     sub_180328770 @ 0x180328770 (sub_180328770.c)
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall sub_18033BA08(int a1, int a2)
{
  _DWORD **v4; // rbx
  _DWORD *v5; // rax

  v4 = (_DWORD **)CoTaskMemAlloc(0x18uLL);
  if ( v4 )
  {
    v5 = CoTaskMemAlloc(4uLL);
    if ( v5 )
    {
      *(_DWORD *)v4 = a1;
      v4[1] = v5;
      *((_DWORD *)v4 + 4) = 1;
    }
    else
    {
      CoTaskMemFree(v4);
      v4 = 0LL;
    }
    if ( v4 )
      *v4[1] = a2;
  }
  return v4;
}
