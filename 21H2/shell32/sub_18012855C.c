/*
 * XREFs of sub_18012855C @ 0x18012855C
 * Callers:
 *     sub_18012661C @ 0x18012661C (sub_18012661C.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 * Callees:
 *     sub_1801286EC @ 0x1801286EC (sub_1801286EC.c)
 *     sub_1801287FC @ 0x1801287FC (sub_1801287FC.c)
 */

void __fastcall sub_18012855C(__int64 a1)
{
  __int64 v1; // rdx
  float v3; // xmm0_4
  __int64 v4; // rax
  __int64 v5; // rcx
  float v6; // xmm1_4
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 16) & 1LL | (*(_QWORD *)(a1 + 16) >> 1);
    v3 = (float)(int)v4 + (float)(int)v4;
  }
  else
  {
    v3 = (float)(int)v1;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 < 0 )
    v6 = (float)(v5 & 1 | (unsigned int)((unsigned __int64)v5 >> 1))
       + (float)(v5 & 1 | (unsigned int)((unsigned __int64)v5 >> 1));
  else
    v6 = (float)(int)v5;
  if ( (float)(v3 / v6) > *(float *)a1 )
  {
    v7 = sub_1801286EC(a1);
    sub_1801287FC(a1, v7);
  }
}
