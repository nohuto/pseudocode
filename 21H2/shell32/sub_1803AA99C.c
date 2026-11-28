/*
 * XREFs of sub_1803AA99C @ 0x1803AA99C
 * Callers:
 *     sub_1803AAC10 @ 0x1803AAC10 (sub_1803AAC10.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18010E360 @ 0x18010E360 (sub_18010E360.c)
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 */

__int64 __fastcall sub_1803AA99C(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = sub_1800B8AC0(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    v8[7] = 0LL;
    v8[8] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    *v8 = off_1805E2690;
    v8[2] = off_1805E26C0;
    *((_BYTE *)v8 + 72) = 0;
    v8[10] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1803AB618(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805C6BF0, &stru_180622B88, ppv);
    sub_18010E360((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
