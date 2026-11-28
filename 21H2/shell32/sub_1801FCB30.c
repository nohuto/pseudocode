/*
 * XREFs of sub_1801FCB30 @ 0x1801FCB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801EEE80 @ 0x1801EEE80 (sub_1801EEE80.c)
 */

__int64 __fastcall sub_1801FCB30(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1800B8AC0(0x60uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = off_1805D6128;
      v6[2] = off_1805D6158;
      v6[3] = off_1805D6178;
      v6[4] = off_1805D61B0;
      v6[5] = off_1805D60F0;
      *((_DWORD *)v6 + 12) = 1;
      *((_DWORD *)v6 + 20) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805D01A0, a2, a3);
      sub_1801EEE80((volatile signed __int32 *)v7);
    }
  }
  return v5;
}
