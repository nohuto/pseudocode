/*
 * XREFs of sub_1803AD7F0 @ 0x1803AD7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AE150 @ 0x1803AE150 (sub_1803AE150.c)
 */

__int64 __fastcall sub_1803AD7F0(int a1, int a2, _QWORD *a3, int a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx

  *a3 = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x28uLL);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &off_1805E2A08;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    sub_1803AE150((_DWORD)v9, a1 - 8, a2, 0, a4);
    v8 = 0;
    *a3 = v9;
  }
  return v8;
}
