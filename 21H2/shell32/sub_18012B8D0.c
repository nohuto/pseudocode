/*
 * XREFs of sub_18012B8D0 @ 0x18012B8D0
 * Callers:
 *     sub_18012B668 @ 0x18012B668 (sub_18012B668.c)
 * Callees:
 *     sub_18012B4B0 @ 0x18012B4B0 (sub_18012B4B0.c)
 *     sub_18012B4F4 @ 0x18012B4F4 (sub_18012B4F4.c)
 *     sub_18012C2BC @ 0x18012C2BC (sub_18012C2BC.c)
 */

__int64 __fastcall sub_18012B8D0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r10
  _QWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r15d
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-40h]

  v5 = a4;
  v24 = a4;
  v25 = a5;
  v8 = (_QWORD *)*a1;
  v9 = *a1;
  v10 = *(_QWORD *)(*a1 + 8);
  for ( LOBYTE(v11) = 1; !*(_BYTE *)(v10 + 25); v5 = v24 )
  {
    v9 = v10;
    v12 = sub_18012C2BC(v5, v10 + 32);
    v11 = (unsigned int)v12 >> 31;
    if ( v12 >= 0 )
      v10 = *(_QWORD *)(v10 + 16);
    else
      v10 = *(_QWORD *)v10;
  }
  try
  {
    v13 = v9;
    v14 = v9;
    if ( (_BYTE)v11 )
    {
      if ( v9 == *v8 )
      {
        LOBYTE(a3) = 1;
        v15 = sub_18012B4F4(a1, &v24, a3, (_QWORD *)v9, v23, a5);
        v16 = *v15;
        *(_QWORD *)a2 = *v15;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v13 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v18 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v19 = *(_QWORD *)(v9 + 8);
          if ( !*(_BYTE *)(v19 + 25) )
          {
            v20 = v9;
            do
            {
              v14 = v20;
              if ( v20 != *(_QWORD *)v19 )
                break;
              v13 = v19;
              v19 = *(_QWORD *)(v19 + 8);
              v20 = v13;
              v14 = v13;
            }
            while ( !*(_BYTE *)(v19 + 25) );
          }
          if ( !*(_BYTE *)(v13 + 25) )
          {
            v13 = v19;
            v14 = v19;
          }
          goto LABEL_21;
        }
        do
        {
          v13 = v18;
          v18 = *(_QWORD *)(v18 + 16);
        }
        while ( !*(_BYTE *)(v18 + 25) );
      }
      v14 = v13;
    }
LABEL_21:
    if ( (int)sub_18012C2BC(v14 + 32, v5) >= 0 )
    {
      sub_18012B4B0(v21, a5);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(v22) = v11;
      *(_QWORD *)a2 = *sub_18012B4F4(a1, &v24, v22, (_QWORD *)v9, v23, a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_18012C1C8(v16, v25);
    throw;
  }
  return result;
}
