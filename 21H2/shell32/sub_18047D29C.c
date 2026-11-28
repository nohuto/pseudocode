/*
 * XREFs of sub_18047D29C @ 0x18047D29C
 * Callers:
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802CAC88 @ 0x1802CAC88 (sub_1802CAC88.c)
 *     sub_18047D75C @ 0x18047D75C (sub_18047D75C.c)
 *     sub_18047F5F8 @ 0x18047F5F8 (sub_18047F5F8.c)
 */

__int64 __fastcall sub_18047D29C(_QWORD *a1, __int128 *a2, __int64 *a3)
{
  unsigned int v3; // ebx
  LPVOID v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r10
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = sub_180114470(0x30uLL);
  if ( v7 )
  {
    v8 = sub_18047D75C(v7);
    v9 = *a3;
    v10 = *a2;
    v13 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    *(_OWORD *)(v8 + 24) = v10;
    sub_1802CAC88(v8);
    *a1 = v11;
    sub_18047F5F8(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
