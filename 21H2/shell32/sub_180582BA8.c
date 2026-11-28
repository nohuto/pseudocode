/*
 * XREFs of sub_180582BA8 @ 0x180582BA8
 * Callers:
 *     sub_18034BCD0 @ 0x18034BCD0 (sub_18034BCD0.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_18034B148 @ 0x18034B148 (sub_18034B148.c)
 *     sub_180583180 @ 0x180583180 (sub_180583180.c)
 */

_BYTE *__fastcall sub_180582BA8(__int64 a1)
{
  _BYTE *v2; // rax
  _BYTE *v3; // rbx
  _DWORD *v4; // rsi
  unsigned int v5; // ecx
  char v6; // bp
  unsigned int v7; // r14d
  int v8; // ecx
  __int64 v9; // rdx

  v2 = sub_180114470(0x30uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_WORD *)v2 + 12) = 0;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    *(_DWORD *)v3 = *(_DWORD *)a1;
    *((_DWORD *)v3 + 1) = *(_DWORD *)(a1 + 4);
    if ( *(_BYTE *)(a1 + 25) )
      v3[25] = 1;
    if ( *(_DWORD *)(a1 + 36) )
    {
      v4 = sub_180114E20(saturated_mul(*(unsigned int *)(a1 + 36), 0x10uLL));
      if ( v4 )
      {
        v5 = *(_DWORD *)(a1 + 36);
        v6 = 1;
        v7 = 0;
        if ( v5 )
        {
          while ( v6 )
          {
            v8 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v7);
            if ( v8 == 1 )
            {
              v4[4 * v7] = 1;
              v4[4 * v7 + 2] = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v7 + 8);
            }
            else if ( v8 == 2 )
            {
              v4[4 * v7] = 2;
              *(_QWORD *)&v4[4 * v7 + 2] = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v7 + 8);
            }
            else
            {
              v6 = 0;
              sub_180069DF0(v4);
            }
            v5 = *(_DWORD *)(a1 + 36);
            if ( ++v7 >= v5 )
            {
              if ( !v6 )
                break;
              goto LABEL_18;
            }
          }
        }
        else
        {
LABEL_18:
          *((_DWORD *)v3 + 8) = *(_DWORD *)(a1 + 32);
          *((_DWORD *)v3 + 9) = v5;
          *((_QWORD *)v3 + 5) = v4;
        }
      }
      else
      {
        sub_18034B148(v3);
        v3 = 0LL;
      }
    }
    if ( v3 )
    {
      if ( *(_BYTE *)(a1 + 24) )
        v3[24] = 1;
      v9 = *(_QWORD *)(a1 + 8);
      if ( v9 && (int)sub_180583180(v3, v9, *(_QWORD *)(a1 + 16)) < 0 )
      {
        sub_18034B148(v3);
        return 0LL;
      }
    }
  }
  return v3;
}
