/*
 * XREFs of sub_1805470AC @ 0x1805470AC
 * Callers:
 *     sub_18004C8B0 @ 0x18004C8B0 (sub_18004C8B0.c)
 *     sub_180546E20 @ 0x180546E20 (sub_180546E20.c)
 * Callees:
 *     sub_180546D7C @ 0x180546D7C (sub_180546D7C.c)
 *     sub_180547158 @ 0x180547158 (sub_180547158.c)
 */

void __fastcall sub_1805470AC(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // ebp
  unsigned int v4; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    v3 = *(_DWORD *)(a1 + 260);
    v4 = v3;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) )
        v1 += sub_180546D7C(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v3 && v1 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    sub_180547158(a1);
  }
}
