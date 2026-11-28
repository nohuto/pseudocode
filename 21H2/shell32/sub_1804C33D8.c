/*
 * XREFs of sub_1804C33D8 @ 0x1804C33D8
 * Callers:
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804CF2E4 @ 0x1804CF2E4 (sub_1804CF2E4.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C33D8(__int64 a1, int a2, int a3, __int64 a4, volatile signed __int32 *lpMem)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  void *v14; // rax

  v7 = *(_QWORD *)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)lpMem = 0LL;
  v10 = sub_1804CF2E4(v9, v7, a2, a3);
  if ( v10 >= 0 )
  {
    v11 = *(int **)(a1 + 48);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == 4 )
    {
      v13 = sub_180049680(v11, 3LL);
      sub_1804D071C(v13, 1028LL, 0LL, 0LL);
      v14 = (void *)sub_180049680(*(int **)(a1 + 48), 3LL);
      sub_1804CF990(v14);
      sub_180047A80(*(_QWORD *)(a1 + 48), 3);
      v11 = *(int **)(a1 + 48);
    }
    if ( (unsigned int)sub_18003EE20((__int64)v11, 0, (__int64)lpMem) == -1 )
    {
      v10 = -2147024882;
      sub_1804CF990((LPVOID)lpMem);
    }
    else
    {
      v10 = 0;
      _InterlockedIncrement(lpMem + 2);
      *(_QWORD *)lpMem = lpMem;
    }
  }
  return (unsigned int)v10;
}
