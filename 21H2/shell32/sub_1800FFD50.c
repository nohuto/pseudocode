/*
 * XREFs of sub_1800FFD50 @ 0x1800FFD50
 * Callers:
 *     sub_1800FF9B0 @ 0x1800FF9B0 (sub_1800FF9B0.c)
 *     sub_1803DBB30 @ 0x1803DBB30 (sub_1803DBB30.c)
 * Callees:
 *     sub_1800FFE20 @ 0x1800FFE20 (sub_1800FFE20.c)
 *     sub_1800FFE80 @ 0x1800FFE80 (sub_1800FFE80.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800FFD50(__int64 a1, unsigned int a2, void **a3)
{
  __int64 v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = sub_180114470(32LL, &unk_180704D38);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)v6 = &off_1805C34B8;
    *(_DWORD *)(v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1800FFE80(v7, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805C3498, &stru_180622F60, a3);
    sub_1800FFE20(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
