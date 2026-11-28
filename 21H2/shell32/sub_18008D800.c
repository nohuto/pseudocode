/*
 * XREFs of sub_18008D800 @ 0x18008D800
 * Callers:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_18029D3AC @ 0x18029D3AC (sub_18029D3AC.c)
 * Callees:
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 */

__int64 __fastcall sub_18008D800(unsigned int *a1, _QWORD *a2)
{
  __int64 i; // r8
  unsigned int v5; // ecx
  int v6; // eax
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 result; // rax
  unsigned int v13; // ecx
  __int64 v15; // rax
  __int64 v16; // rax

  for ( i = *((_QWORD *)a1 + 1); i; i = *((_QWORD *)a1 + 1) )
  {
    v5 = *a1;
    v6 = *a1 & 0x10000001;
    if ( (*a1 & 0xF) == 0 && v6 != 268435457 )
      return 2147500037LL;
    if ( v6 == 268435457 )
    {
      *a2 = *(_QWORD *)(i + 48);
      result = 0LL;
      *a1 = v5 & 0xEFFFFFFE;
      return result;
    }
    v7 = (__int64 *)*((_QWORD *)a1 + 3);
    if ( v7 )
    {
      v9 = *v7;
    }
    else
    {
      v8 = (__int64 *)*((_QWORD *)a1 + 2);
      if ( !v8 )
        goto LABEL_8;
      v9 = *v8;
    }
    *((_QWORD *)a1 + 3) = v9;
    if ( !v9 )
    {
LABEL_8:
      v10 = *a1;
      if ( (*a1 & 7) != 0 )
      {
        v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
        *((_QWORD *)a1 + 1) = v11;
        if ( v11 )
        {
          *((_QWORD *)a1 + 3) = 0LL;
          *((_QWORD *)a1 + 2) = v11 + 40;
          if ( (v10 & 1) != 0 )
          {
            *a1 = v10 & 0xFFFFFFFE;
          }
          else if ( (v10 & 3) != 0 )
          {
            *a1 = v10 & 0xFFFFFFFC;
          }
        }
        else
        {
          v13 = v10 & 0xFFFFFFF8;
          *a1 = v13;
          if ( (v13 & 8) != 0 && !(unsigned int)sub_18029D448(a1 + 8, a1 + 2, i) )
          {
            v15 = *((_QWORD *)a1 + 1);
            *((_QWORD *)a1 + 3) = 0LL;
            *((_QWORD *)a1 + 2) = v15 + 40;
          }
        }
      }
      else if ( (v10 & 8) != 0 )
      {
        if ( (unsigned int)sub_18029D448(a1 + 8, a1 + 2, i) )
        {
          *a1 &= ~8u;
        }
        else
        {
          v16 = *((_QWORD *)a1 + 1);
          *((_QWORD *)a1 + 3) = 0LL;
          *((_QWORD *)a1 + 2) = v16 + 40;
        }
      }
      continue;
    }
    if ( (*(_DWORD *)(v9 + 8) & *a1) != 0 )
    {
      result = 0LL;
      *a2 = *(_QWORD *)(v9 + 16);
      return result;
    }
  }
  return 2147500037LL;
}
