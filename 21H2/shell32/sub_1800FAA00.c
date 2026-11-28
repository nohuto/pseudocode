/*
 * XREFs of sub_1800FAA00 @ 0x1800FAA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103A60 @ 0x180103A60 (sub_180103A60.c)
 */

__int64 __fastcall sub_1800FAA00(__int64 a1, __int64 a2, int a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = sub_1800B8AC0(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    v7[3] = 0LL;
    *v7 = off_1805C2838;
    v7[2] = off_1805C2808;
    v7[4] = a1;
    *((_DWORD *)v7 + 11) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_1805C2738, &stru_180622B88, a4);
    sub_180103A60(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
