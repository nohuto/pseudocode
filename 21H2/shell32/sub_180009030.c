/*
 * XREFs of sub_180009030 @ 0x180009030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009210 @ 0x180009210 (sub_180009210.c)
 *     sub_180054D80 @ 0x180054D80 (sub_180054D80.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180009030(__int64 a1, IID *a2, void **a3)
{
  __int64 v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(128LL, &unk_180704D38);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 44) = 0;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_DWORD *)(v5 + 64) = 0;
    *(_DWORD *)(v5 + 80) = 0;
    *(_DWORD *)(v5 + 40) = 1;
    *(_DWORD *)(v5 + 48) = 2;
    *(_QWORD *)v5 = &off_1805AE190;
    *(_QWORD *)(v5 + 8) = off_1805AE170;
    *(_QWORD *)(v5 + 16) = off_1805AE150;
    *(_QWORD *)(v5 + 24) = off_1805AE130;
    *(_QWORD *)(v5 + 32) = off_1805AE110;
    *(_QWORD *)(v5 + 72) = off_1805AE0F0;
    *(_QWORD *)(v5 + 88) = 0LL;
    *(_QWORD *)(v5 + 96) = 0LL;
    *(_QWORD *)(v5 + 104) = 0LL;
    *(_QWORD *)(v5 + 112) = 0LL;
    *(_QWORD *)(v5 + 120) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_180009210(v6, a2, a3);
    sub_180054D80(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
