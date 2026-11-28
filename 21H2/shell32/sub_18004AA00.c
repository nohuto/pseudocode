/*
 * XREFs of sub_18004AA00 @ 0x18004AA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004AB10 @ 0x18004AB10 (sub_18004AB10.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18004AA00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1800B8AC0(0x70uLL);
    v7 = (void *)v6;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)v6 = off_1805B4110;
      *(_QWORD *)(v6 + 8) = off_1805B40F0;
      *(_QWORD *)(v6 + 16) = off_1805B40C0;
      *(_QWORD *)(v6 + 32) = off_1805B40A0;
      *(_QWORD *)(v6 + 40) = off_1805B4080;
      *(_DWORD *)(v6 + 48) = 1;
      *(_QWORD *)(v6 + 72) = 0LL;
      *(_QWORD *)(v6 + 104) = 0LL;
      *(_QWORD *)(v6 + 80) = 0LL;
      *(_QWORD *)(v6 + 88) = 0LL;
      *(_QWORD *)(v6 + 96) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805B4000, a2, a3);
      sub_18004AB10(v7);
    }
  }
  return v5;
}
