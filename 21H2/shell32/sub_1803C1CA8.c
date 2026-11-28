/*
 * XREFs of sub_1803C1CA8 @ 0x1803C1CA8
 * Callers:
 *     sub_1803C2D30 @ 0x1803C2D30 (sub_1803C2D30.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803C1B74 @ 0x1803C1B74 (sub_1803C1B74.c)
 *     sub_1803C41C0 @ 0x1803C41C0 (sub_1803C41C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C1CA8(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, IID *riid, void **ppv)
{
  unsigned int v10; // edi
  LPVOID v11; // rax
  void *v12; // rbx

  v10 = -2147024882;
  v11 = sub_180114470(0x30uLL);
  if ( v11 )
    v12 = (void *)sub_1803C1B74((__int64)v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_1805B33A0, riid, ppv);
    sub_1803C41C0(v12);
  }
  return v10;
}
