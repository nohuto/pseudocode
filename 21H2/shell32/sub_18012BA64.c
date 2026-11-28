/*
 * XREFs of sub_18012BA64 @ 0x18012BA64
 * Callers:
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 * Callees:
 *     sub_18012B3BC @ 0x18012B3BC (sub_18012B3BC.c)
 *     sub_18012B668 @ 0x18012B668 (sub_18012B668.c)
 *     sub_18012BCF8 @ 0x18012BCF8 (sub_18012BCF8.c)
 *     sub_18012C2BC @ 0x18012C2BC (sub_18012C2BC.c)
 */

__int64 __fastcall sub_18012BA64(__int64 *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v16[9]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a1;
  v9 = *a1;
  v10 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v10 + 25) )
  {
    do
    {
      if ( (int)sub_18012C2BC(v10 + 32, a3) >= 0 )
      {
        v4 = v10;
        v10 = *(_QWORD *)v10;
      }
      else
      {
        v10 = *(_QWORD *)(v10 + 16);
      }
    }
    while ( !*(_BYTE *)(v10 + 25) );
    v9 = *a1;
  }
  if ( v4 == v9 || (int)sub_18012C2BC(a3, v4 + 32) < 0 )
  {
    v14 = (_QWORD *)sub_18012B3BC(a1, a3, a4);
    sub_18012B668(a1, v16, v4, (__int64)(v14 + 4), v14);
    *(_QWORD *)a2 = v16[0];
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    v11 = (__int64 *)(v4 + 64);
    if ( (__int64 *)(v4 + 64) != a4 )
    {
      v12 = *a4;
      *a4 = 0LL;
      v13 = *v11;
      *v11 = v12;
      if ( v13 )
        sub_18012BCF8();
    }
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
