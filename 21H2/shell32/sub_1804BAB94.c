/*
 * XREFs of sub_1804BAB94 @ 0x1804BAB94
 * Callers:
 *     sub_1804BAAAC @ 0x1804BAAAC (sub_1804BAAAC.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804BB004 @ 0x1804BB004 (sub_1804BB004.c)
 */

__int64 __fastcall sub_1804BAB94(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char *v5; // rsi
  unsigned __int64 v7; // r13
  size_t v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r9
  char v11; // di
  char *v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r10
  const void *v17; // r11
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+60h] [rbp+8h]
  unsigned __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v7 = a4 >> 1;
  v8 = 544 * (a4 >> 1);
  memcpy(*(void **)(a1 + 16), v5, v8);
  v21 = v7;
  v10 = 0LL;
  v20 = 0LL;
  v11 = 0;
  v12 = &v5[v8];
  v13 = 0LL;
  do
  {
    v14 = v10 + 1;
    if ( (int)sub_1804BB004(v9, v13 + *(_QWORD *)(a1 + 16), v12) <= 0 )
    {
      v19 = v20;
      v13 += 544LL;
      ++v20;
      memmove(&v5[544 * v15], (const void *)(v16 + 544 * v19), 0x220uLL);
      result = 1LL;
      if ( v20 == v7 )
        v11 = 1;
    }
    else
    {
      ++v21;
      v12 += 544;
      result = (__int64)memmove(&v5[544 * v15], v17, 0x220uLL);
      if ( v21 == a4 )
      {
        result = (__int64)memcpy(&v5[544 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 544 * (a4 - v14));
        v11 = 1;
      }
    }
    v10 = v14;
  }
  while ( !v11 );
  return result;
}
