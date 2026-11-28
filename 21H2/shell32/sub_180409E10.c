/*
 * XREFs of sub_180409E10 @ 0x180409E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     sub_1802EC9F0 @ 0x1802EC9F0 (sub_1802EC9F0.c)
 *     sub_1802ECFA0 @ 0x1802ECFA0 (sub_1802ECFA0.c)
 *     sub_180409EE8 @ 0x180409EE8 (sub_180409EE8.c)
 *     sub_180409F84 @ 0x180409F84 (sub_180409F84.c)
 */

__int64 __fastcall sub_180409E10(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = sub_180114470(0x60uLL);
  v14 = v9;
  if ( v9 )
  {
    v11 = sub_180409EE8(v9);
    v6 = v11;
    if ( v11 )
      sub_1802EC9F0(v11);
    if ( v6 )
      sub_1802ECFA0(v6);
    v10 = sub_180409F84(v6, a3, a4);
    if ( v10 >= 0 )
    {
      v12 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        sub_1801217A4((volatile signed __int32 *)(v6 + 68));
        v12 = *a1;
      }
      *(_DWORD *)(v6 + 88) = v12;
      *(_QWORD *)(v6 + 80) = a2;
      v6 = 0LL;
      v10 = 0;
    }
  }
  else
  {
    sub_18012FA7C(&v14);
    v10 = -2147024882;
  }
  if ( v6 )
    sub_1802ECFA0(v6);
  return (unsigned int)v10;
}
