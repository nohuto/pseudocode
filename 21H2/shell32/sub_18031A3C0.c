/*
 * XREFs of sub_18031A3C0 @ 0x18031A3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18031B970 @ 0x18031B970 (sub_18031B970.c)
 */

__int64 __fastcall sub_18031A3C0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  v6 = sub_1800B8AC0(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = off_1805DD430;
    v6[1] = off_1805DD400;
    v6[4] = a1 - 40;
    *((_DWORD *)v6 + 6) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 40 + 88));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805D1140, &stru_180622B88, a4);
    sub_18031B970(v7);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
