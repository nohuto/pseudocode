/*
 * XREFs of sub_180045770 @ 0x180045770
 * Callers:
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 * Callees:
 *     sub_180045840 @ 0x180045840 (sub_180045840.c)
 *     sub_18004586C @ 0x18004586C (sub_18004586C.c)
 *     sub_180045B8C @ 0x180045B8C (sub_180045B8C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180045770(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024809;
  v8 = sub_1800B8AC0(0x478uLL);
  if ( v8 )
    v9 = (void *)sub_180045B8C(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = sub_18004586C(v9, a1, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1805B3D60, &stru_18061A210, a4);
    sub_180045840(v9);
  }
  return (unsigned int)v7;
}
