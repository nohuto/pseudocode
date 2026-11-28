/*
 * XREFs of sub_18001081C @ 0x18001081C
 * Callers:
 *     sub_180010300 @ 0x180010300 (sub_180010300.c)
 * Callees:
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 */

__int64 __fastcall sub_18001081C(__int64 a1, int a2, HDC a3)
{
  int v6; // edi
  void *v7; // rcx

  v6 = -2147024882;
  if ( !*(_QWORD *)(a1 + 144) )
    *(_QWORD *)(a1 + 144) = CreateCompatibleDC(a3);
  if ( !*(_QWORD *)(a1 + 152) )
    *(_QWORD *)(a1 + 152) = CreateCompatibleDC(a3);
  if ( *(_QWORD *)(a1 + 144) && *(_QWORD *)(a1 + 152) )
  {
    v6 = 0;
    v7 = *(void **)(a1 + 128);
    if ( v7 )
    {
      if ( a2 <= *(_DWORD *)(a1 + 136) )
        return (unsigned int)v6;
      DeleteObject(v7);
      *(_QWORD *)(a1 + 128) = 0LL;
      *(_DWORD *)(a1 + 136) = 0;
    }
    v6 = sub_1800B51A8(0LL);
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 136) = a2;
  }
  return (unsigned int)v6;
}
