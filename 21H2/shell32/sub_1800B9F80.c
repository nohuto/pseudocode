/*
 * XREFs of sub_1800B9F80 @ 0x1800B9F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BA080 @ 0x1800BA080 (sub_1800BA080.c)
 */

__int64 __fastcall sub_1800B9F80(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1800B8AC0(0x88uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = off_1805C01E8;
      v6[2] = off_1805C01A0;
      v6[3] = off_1805C0170;
      *((_DWORD *)v6 + 8) = 1;
      v6[13] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
      v6[9] = 0LL;
      v6[11] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805C0120, a2, a3);
      sub_1800BA080(v7);
    }
  }
  return v5;
}
