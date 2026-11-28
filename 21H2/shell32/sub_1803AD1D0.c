/*
 * XREFs of sub_1803AD1D0 @ 0x1803AD1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AE150 @ 0x1803AE150 (sub_1803AE150.c)
 */

__int64 __fastcall sub_1803AD1D0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x28uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805E2A08;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    sub_1803AE150((_DWORD)v5, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 12));
    v4 = 0;
    *a2 = v5;
  }
  return v4;
}
