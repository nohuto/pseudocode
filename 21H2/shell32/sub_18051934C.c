/*
 * XREFs of sub_18051934C @ 0x18051934C
 * Callers:
 *     sub_1805183A0 @ 0x1805183A0 (sub_1805183A0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1805178E0 @ 0x1805178E0 (sub_1805178E0.c)
 */

__int64 __fastcall sub_18051934C(__int64 a1, void **a2)
{
  HRESULT v3; // edi
  void **v4; // rax
  void **v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (void **)sub_1800B8AC0(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805F1F90;
    v4[1] = off_1805F1FB0;
    v4[3] = 0LL;
    v4[4] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = PSCreateMemoryPropertyStore(&stru_18061F1D8, v5 + 3);
    if ( v3 >= 0 )
      v3 = QISearch(v5, &stru_1805D3148, &iid, a2);
    sub_1805178E0(v5);
  }
  return (unsigned int)v3;
}
