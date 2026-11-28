/*
 * XREFs of sub_180363590 @ 0x180363590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800F3F4C @ 0x1800F3F4C (sub_1800F3F4C.c)
 *     sub_180362BDC @ 0x180362BDC (sub_180362BDC.c)
 *     sub_1803654A0 @ 0x1803654A0 (sub_1803654A0.c)
 *     sub_180366380 @ 0x180366380 (sub_180366380.c)
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180363590(__int64 a1, __int64 a2, int a3, void **a4)
{
  __int64 v8; // rdi
  unsigned int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi
  LPVOID v13; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = a1 - 80;
  sub_180366380(a1 - 80, &v13);
  v9 = 1;
  if ( ((unsigned __int8)v13 & 1) != 0
    || sub_1800F3F4C(*(IUnknown **)(a1 + 88))
    && (v9 = -2140602360, ((unsigned __int8)v13 & 2) != 0)
    && (v9 = sub_180367514(v8)) == 0 )
  {
    v10 = sub_1800B8AC0(0x58uLL);
    v13 = v10;
    if ( v10 )
      v11 = (void *)sub_180362BDC((__int64)v10, a2, a3, v8);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_1805D1960, &stru_180622B88, a4);
      sub_1803654A0(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
