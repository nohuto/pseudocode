/*
 * XREFs of sub_18034AAD0 @ 0x18034AAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 */

__int64 __fastcall sub_18034AAD0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax

  v6 = -2147467259;
  sub_1800BA2FC();
  if ( *(_WORD *)(a1 + 12) )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)a3 = 1;
    if ( word_180701B9C == *(_WORD *)a2 && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    {
      v7 = GlobalAlloc(0x40u, 0x21EuLL);
      *(_QWORD *)(a3 + 8) = v7;
      if ( v7 )
      {
        *v7 = 20;
        v7[4] = 1;
        return (unsigned int)sub_180092E30((_WORD *)v7 + 10, 260LL, a1 + 12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
