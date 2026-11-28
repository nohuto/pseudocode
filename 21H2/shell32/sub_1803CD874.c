/*
 * XREFs of sub_1803CD874 @ 0x1803CD874
 * Callers:
 *     sub_1803CC9C0 @ 0x1803CC9C0 (sub_1803CC9C0.c)
 *     sub_1803CCA00 @ 0x1803CCA00 (sub_1803CCA00.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803CD1F0 @ 0x1803CD1F0 (sub_1803CD1F0.c)
 */

__int64 __fastcall sub_1803CD874(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 5) = 0;
    *v8 = off_1805CC2A8;
    v8[1] = off_1805CC270;
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805D1FB0, a3, a4);
    sub_1803CD1F0(v9);
  }
  return v7;
}
