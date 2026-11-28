/*
 * XREFs of sub_18006C8DC @ 0x18006C8DC
 * Callers:
 *     sub_18006C62C @ 0x18006C62C (sub_18006C62C.c)
 * Callees:
 *     sub_18006C9B0 @ 0x18006C9B0 (sub_18006C9B0.c)
 *     sub_18006C9D8 @ 0x18006C9D8 (sub_18006C9D8.c)
 *     sub_18006CF60 @ 0x18006CF60 (sub_18006CF60.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18006C8DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, void **ppv)
{
  __int64 v10; // rax
  void *v11; // rbx
  HRESULT v12; // edi

  *ppv = 0LL;
  v10 = sub_180114470(1288LL, &unk_180704D38);
  if ( v10 )
    v11 = (void *)sub_18006CF60(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = sub_18006C9D8(v11, a4);
    if ( v12 >= 0 )
      v12 = QISearch(v11, &stru_1805B8360, &stru_18061C5F8, ppv);
    sub_18006C9B0(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
