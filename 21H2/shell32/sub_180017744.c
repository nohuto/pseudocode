/*
 * XREFs of sub_180017744 @ 0x180017744
 * Callers:
 *     sub_180017730 @ 0x180017730 (sub_180017730.c)
 * Callees:
 *     sub_180017810 @ 0x180017810 (sub_180017810.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180017744(IID *riid, void **ppv)
{
  __int64 v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = sub_180114470(32LL, &unk_180704D38);
  v5 = (void *)v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)v4 = off_1805B0F98;
    *(_QWORD *)(v4 + 16) = off_1805B0F40;
    *(_DWORD *)(v4 + 24) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805B0F10, riid, ppv);
    sub_180017810(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
