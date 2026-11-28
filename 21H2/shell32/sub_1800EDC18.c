/*
 * XREFs of sub_1800EDC18 @ 0x1800EDC18
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800EDCC4 @ 0x1800EDCC4 (sub_1800EDCC4.c)
 *     sub_18010583C @ 0x18010583C (sub_18010583C.c)
 */

__int64 __fastcall sub_1800EDC18(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // ebx
  void *v10; // rdi
  _QWORD *v12; // rax
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( *(_QWORD *)(a1 + 240) || (v12 = sub_180049F60(4), (*(_QWORD *)(a1 + 240) = v12) != 0LL) )
  {
    v9 = sub_1800EDCC4(a2, a3, a4, &lpMem);
    if ( v9 >= 0 )
    {
      v10 = lpMem;
      if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 240), a5, (__int64)lpMem) == -1 )
      {
        v9 = -2147024882;
        if ( v10 )
          sub_18010583C(v10);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
