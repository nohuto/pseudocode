/*
 * XREFs of sub_18041F664 @ 0x18041F664
 * Callers:
 *     sub_18041F0F4 @ 0x18041F0F4 (sub_18041F0F4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18041F664(__int64 a1, _WORD *a2, char *a3)
{
  _WORD *v4; // rsi
  _WORD *v5; // r9
  unsigned int v6; // r8d
  _WORD *v7; // r10
  __int64 v8; // rbx
  __int64 result; // rax
  signed __int64 v10; // rcx
  __int16 v11; // ax
  char *v12; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = a2;
  while ( *v7 )
  {
    if ( *v7 != 32 )
    {
      if ( *v7 == 46 )
      {
        v5 = v4;
        v4 = &a2[v6];
        goto LABEL_8;
      }
      if ( *v7 != 47 && *v7 != 92 )
        goto LABEL_8;
    }
    v5 = 0LL;
    v4 = 0LL;
LABEL_8:
    ++v6;
    ++v7;
    if ( v6 >= 0x8000 )
      break;
  }
  v8 = 10LL;
  if ( v6 >= 0x8000
    || !v4
    || !v4[1]
    || (!v5 || !v5[1] || (*v4 = 0, result = sub_180092E30(a3, 10LL, (__int64)(v5 + 1)), *v4 = 46, (int)result < 0))
    && (result = sub_180092E30(a3, 10LL, (__int64)(v4 + 1)), (int)result < 0) )
  {
    v10 = (char *)L"img" - a3;
    do
    {
      if ( v8 == -2147483636 )
        break;
      v11 = *(_WORD *)&a3[v10];
      if ( !v11 )
        break;
      *(_WORD *)a3 = v11;
      a3 += 2;
      --v8;
    }
    while ( v8 );
    v12 = a3 - 2;
    if ( v8 )
      v12 = a3;
    *(_WORD *)v12 = 0;
    return v8 == 0 ? 0x8007007A : 0;
  }
  return result;
}
