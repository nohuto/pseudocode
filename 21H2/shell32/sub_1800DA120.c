/*
 * XREFs of sub_1800DA120 @ 0x1800DA120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 */

__int64 __fastcall sub_1800DA120(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1800B8AC0(0x420uLL);
    if ( v6 )
      v7 = (void *)sub_1800DA1B4(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805C2FB0, a2, a3);
      sub_1800DA280(v7);
    }
  }
  return v5;
}
