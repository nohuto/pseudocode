/*
 * XREFs of sub_1804F2E34 @ 0x1804F2E34
 * Callers:
 *     sub_1804F0278 @ 0x1804F0278 (sub_1804F0278.c)
 *     sub_1804F12D0 @ 0x1804F12D0 (sub_1804F12D0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804F55FC @ 0x1804F55FC (sub_1804F55FC.c)
 */

__int64 __fastcall sub_1804F2E34(__int64 a1, char *a2, char *a3, __int64 a4, int a5)
{
  char *v6; // rsi
  char *v7; // rdi
  __int64 v9; // rbp
  char *v10; // rax
  __int64 result; // rax
  int v12; // r15d
  __int64 *v13; // rdi
  __int64 *v14; // rcx

  v6 = a3;
  v7 = a2;
  if ( a5 != 3 )
  {
    *(_QWORD *)(a1 + 16) = a2;
    goto LABEL_14;
  }
  v9 = (a3 - a2) >> 3;
  v10 = (char *)sub_1800B8AC0(saturated_mul((unsigned int)v9, 8uLL));
  *(_QWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 32) = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( v7 == v6 )
  {
LABEL_8:
    v6 = &v10[8 * v9];
LABEL_14:
    *(_QWORD *)(a1 + 24) = v6;
    sub_1800593E8((_QWORD *)(a1 + 8), a4);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a5;
    return result;
  }
  while ( 1 )
  {
    v12 = sub_1804F55FC(v10, v7);
    if ( v12 < 0 )
      break;
    *(_QWORD *)(a1 + 32) += 8LL;
    v7 += 8;
    v10 = *(char **)(a1 + 32);
    if ( v7 == v6 )
    {
      v10 = *(char **)(a1 + 16);
      goto LABEL_8;
    }
  }
  v13 = *(__int64 **)(a1 + 16);
  if ( (unsigned __int64)v13 < *(_QWORD *)(a1 + 32) )
  {
    do
    {
      v14 = v13++;
      sub_18006AA60(v14);
    }
    while ( (unsigned __int64)v13 < *(_QWORD *)(a1 + 32) );
    v13 = *(__int64 **)(a1 + 16);
  }
  sub_180069DF0(v13);
  *(_QWORD *)(a1 + 32) = 0LL;
  result = (unsigned int)v12;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
