/*
 * XREFs of sub_180504D88 @ 0x180504D88
 * Callers:
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_1804F5C40 @ 0x1804F5C40 (sub_1804F5C40.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180502244 @ 0x180502244 (sub_180502244.c)
 */

__int64 __fastcall sub_180504D88(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int **v5; // rax
  int *v7; // rax
  int v8; // ebx
  int v9; // r14d
  int v10; // eax
  int v11; // ebp
  char v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdx

  *a3 = 0;
  v5 = *(int ***)(a1 + 16);
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *a2 = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v9 = sub_1800484CC(v8, 64, 8LL * v8, a2);
    if ( v9 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 16) )
        goto LABEL_29;
      v10 = *(_DWORD *)(a1 + 24);
      if ( ((v10 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56) && (unsigned int)(v10 - 3) <= 1 )
        goto LABEL_29;
      v11 = v8 - 1;
      v12 = 0;
      if ( v8 - 1 >= 0 )
      {
        do
        {
          if ( *a3 >= (unsigned int)v8 )
            break;
          if ( sub_180502244(*(int ***)(a1 + 16), v11) )
          {
            v13 = sub_180049680(**(int ***)(a1 + 16), v11);
            if ( v13 && *(_WORD *)(v13 + 40) )
              *(_QWORD *)(*a2 + 8LL * (unsigned int)(*a3)++) = v13;
            else
              v12 = 1;
          }
          --v11;
        }
        while ( v11 >= 0 );
        if ( v12 )
        {
LABEL_29:
          if ( *a3 < (unsigned int)v8 )
          {
            v14 = *(_QWORD *)(a1 + 8);
            if ( v14 )
            {
              if ( *(_WORD *)(v14 + 40) )
                *(_QWORD *)(*a2 + 8LL * (unsigned int)(*a3)++) = v14;
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
