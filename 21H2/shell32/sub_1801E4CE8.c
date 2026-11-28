/*
 * XREFs of sub_1801E4CE8 @ 0x1801E4CE8
 * Callers:
 *     sub_1801E4F78 @ 0x1801E4F78 (sub_1801E4F78.c)
 *     sub_1802717BC @ 0x1802717BC (sub_1802717BC.c)
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E13C4 @ 0x1801E13C4 (sub_1801E13C4.c)
 *     sub_1801E4EB0 @ 0x1801E4EB0 (sub_1801E4EB0.c)
 */

__int64 __fastcall sub_1801E4CE8(_WORD *a1, size_t a2, __int64 a3, size_t *a4, int a5, const WCHAR *a6)
{
  int v9; // ebx
  _WORD *v10; // r15
  size_t v11; // rsi
  const WCHAR *v12; // r9
  int v13; // eax
  size_t v14; // rcx
  size_t v16; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v17; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-18h]

  v18 = (_QWORD *)a3;
  v9 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v9 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v17 = a1;
    v10 = a1;
    v16 = a2;
    v11 = a2;
    if ( (a5 & 0x100) != 0 )
    {
      v12 = &pszStart;
      if ( a6 )
        v12 = a6;
    }
    else
    {
      v12 = a6;
    }
    v9 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v9 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v16 = 0LL;
      v13 = sub_1801E4EB0(a1, a2, &v16);
      v14 = v16;
      v9 = v13;
      v11 = a2 - v16;
      v16 = a2 - v16;
      v10 = &a1[v14];
      v17 = v10;
      if ( v13 >= 0 )
      {
        if ( (a5 & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
          memset(v10 + 1, (unsigned __int8)a5, 2 * v11 - 2);
        goto LABEL_22;
      }
    }
    else
    {
      if ( !*v12 )
      {
LABEL_22:
        if ( v18 )
          *v18 = v10;
        if ( a4 )
          *a4 = v11;
        return (unsigned int)v9;
      }
      v9 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a5 & 0x1C00) != 0 && a2 )
    {
      sub_1801E13C4(a1, 2 * a2, a3, &v17, &v16, a5);
      v10 = v17;
      v11 = v16;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
      goto LABEL_22;
  }
  return (unsigned int)v9;
}
