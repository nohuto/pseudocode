/*
 * XREFs of sub_180146BB4 @ 0x180146BB4
 * Callers:
 *     sub_180146914 @ 0x180146914 (sub_180146914.c)
 * Callees:
 *     sub_180146C7C @ 0x180146C7C (sub_180146C7C.c)
 */

char __fastcall sub_180146BB4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rax

  v5 = a3;
  if ( a2 )
  {
    v7 = sub_180146C7C(a1, a2, 0LL);
    if ( v7 )
    {
      v8 = *(_BYTE *)(a1 + 152) == (unsigned __int8)a3;
      goto LABEL_4;
    }
  }
  if ( v5 )
  {
    LOBYTE(a3) = 1;
    v7 = sub_180146C7C(a1, v5, a3);
    if ( v7 )
    {
      v8 = *(_BYTE *)(a1 + 152) == 0;
LABEL_4:
      v9 = *(_QWORD *)(v7 + 8);
      if ( v8 )
      {
        *(_WORD *)(a1 + 154) = *(_WORD *)v7;
        *(_QWORD *)(a1 + 160) = v9;
LABEL_13:
        *(_BYTE *)(a1 + 152) = 3;
        return 0;
      }
      return 0;
    }
  }
  if ( a4 )
  {
    LOBYTE(a3) = 1;
    if ( !sub_180146C7C(a1, a4, a3) )
    {
      v10 = *(_QWORD *)(a4 + 8);
      if ( !*(_BYTE *)(a1 + 152) )
      {
        *(_WORD *)(a1 + 154) = *(_WORD *)a4;
        *(_QWORD *)(a1 + 160) = v10;
        goto LABEL_13;
      }
      return 0;
    }
  }
  return 1;
}
