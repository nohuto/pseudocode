/*
 * XREFs of sub_1804F3508 @ 0x1804F3508
 * Callers:
 *     sub_18013B980 @ 0x18013B980 (sub_18013B980.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1804F55CC @ 0x1804F55CC (sub_1804F55CC.c)
 */

__int64 __fastcall sub_1804F3508(_QWORD *a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  __int64 *v5; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdi
  BOOL v10; // r12d
  unsigned __int64 v11; // rbp
  __int64 v12; // rdx
  int v13; // r15d
  __int64 *v14; // rcx

  v5 = a3;
  if ( !a2 )
  {
    if ( !a3 )
    {
      if ( a4 )
      {
        *a4 = (__int64)(a1[3] - a1[4]) >> 4;
        return 0LL;
      }
      return 2147500035LL;
    }
    goto LABEL_7;
  }
  if ( !a3 )
    return 2147500035LL;
  if ( a2 != 1 )
  {
LABEL_7:
    if ( a4 )
      goto LABEL_8;
    return 2147500035LL;
  }
LABEL_8:
  if ( !a1[2] )
    return 2147500037LL;
  v8 = a1[3];
  if ( !v8 || !a1[4] )
    return 2147500037LL;
  v9 = (v8 - a1[4]) >> 4;
  v10 = (unsigned int)v9 < a2;
  if ( (unsigned int)v9 > a2 )
    LODWORD(v9) = a2;
  if ( a4 )
    *a4 = v9;
  v11 = (unsigned __int64)a3;
  if ( !(_DWORD)v9 )
    return v10;
  v12 = a1[4];
  while ( 1 )
  {
    LODWORD(v9) = v9 - 1;
    v13 = sub_1804F55CC(v11, v12);
    if ( v13 < 0 )
      break;
    a1[4] += 16LL;
    v11 += 16LL;
    v12 = a1[4];
    if ( !(_DWORD)v9 )
      return v10;
  }
  while ( (unsigned __int64)v5 < v11 )
  {
    v14 = v5;
    v5 += 2;
    sub_18006AA60(v14);
  }
  if ( a4 )
    *a4 = 0;
  return (unsigned int)v13;
}
