/*
 * XREFs of sub_18033BF58 @ 0x18033BF58
 * Callers:
 *     sub_18032EDE8 @ 0x18032EDE8 (sub_18032EDE8.c)
 * Callees:
 *     sub_180322B6C @ 0x180322B6C (sub_180322B6C.c)
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 */

__int64 __fastcall sub_18033BF58(
        DirectUI::Element *a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        DirectUI::Element **a9)
{
  DirectUI::Element **v9; // rsi
  unsigned int v11; // ebp
  int v12; // r14d
  __int64 v13; // rdx
  int v14; // edi
  DirectUI::Element *v15; // rbx
  _QWORD **v17; // [rsp+20h] [rbp-38h]
  DirectUI::Element *v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = a1;
  v9 = a9;
  v11 = a3;
  v12 = a2;
  *a9 = 0LL;
  v14 = sub_180322B6C((__int64)a1, a2, a3, &v18);
  if ( v14 >= 0 )
  {
    v17 = a4;
    v15 = v18;
    v14 = sub_180332B7C(v18, v13, v12, v11, v17, a5, a6);
    if ( v14 >= 0 )
    {
      *v9 = v15;
      v15 = 0LL;
    }
    if ( v15 )
      DirectUI::Element::Destroy(v15, 0);
  }
  return (unsigned int)v14;
}
