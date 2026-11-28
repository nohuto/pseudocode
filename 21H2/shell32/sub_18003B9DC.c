/*
 * XREFs of sub_18003B9DC @ 0x18003B9DC
 * Callers:
 *     sub_18003A80C @ 0x18003A80C (sub_18003A80C.c)
 *     sub_18003A88C @ 0x18003A88C (sub_18003A88C.c)
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18005A650 @ 0x18005A650 (sub_18005A650.c)
 *     sub_1804E0C90 @ 0x1804E0C90 (sub_1804E0C90.c)
 */

__int64 __fastcall sub_18003B9DC(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v4; // r10d
  _QWORD *v5; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v13; // r9

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v13 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v13, 0x18uLL) )
      v4 = sub_1800484CC(a1, 64LL, 24 * v13, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v10 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v10 = (unsigned int)(2 * v10 - 1);
  }
  else if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v10 >> 2 )
  {
    goto LABEL_5;
  }
  v4 = sub_1804E0C90(a1, v10);
LABEL_5:
  if ( v4 >= 0 )
  {
    v11 = sub_18005A650(*v5, *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v11 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v11 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v11 + 8) = *a3;
      *(_QWORD *)(v11 + 16) = *a4;
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
