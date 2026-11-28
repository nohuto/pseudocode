/*
 * XREFs of sub_1802B05BC @ 0x1802B05BC
 * Callers:
 *     sub_1802AFEE0 @ 0x1802AFEE0 (sub_1802AFEE0.c)
 *     sub_1802B35D8 @ 0x1802B35D8 (sub_1802B35D8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 *     sub_1802B3524 @ 0x1802B3524 (sub_1802B3524.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B05BC(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12[2]; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  if ( !a1[5] )
    goto LABEL_7;
  v6 = 0LL;
  v7 = a1[4];
  while ( *(_DWORD *)(v7 + 16 * v6) )
  {
    v5 = (unsigned int)(v5 + 1);
    v6 = (unsigned int)v5;
    if ( (unsigned __int64)(unsigned int)v5 >= a1[5] )
      goto LABEL_7;
  }
  v8 = sub_1802B3524(a1, v5, &xmmword_18061F9A8);
  if ( v8 == -2147023741 )
  {
LABEL_7:
    v12[0] = 0LL;
    v8 = 0;
    v9 = a1[5];
    if ( v9 != a1[7] || (v8 = sub_1802B2DE8(a1 + 4, v9 + 1), v8 >= 0) )
    {
      v10 = a1[4] + 16 * a1[5]++;
      if ( v10 )
      {
        *(_DWORD *)v10 = 0;
        *(_BYTE *)(v10 + 4) = 0;
        sub_1802AF584((__int64 *)(v10 + 8), v12);
      }
    }
    if ( v8 >= 0 )
      v8 = sub_1802B3524(a1, (unsigned int)a1[5] - 1, &xmmword_18061F9A8);
    sub_1800056F0(v12);
  }
  return (unsigned int)v8;
}
