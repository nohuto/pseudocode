/*
 * XREFs of sub_180237950 @ 0x180237950
 * Callers:
 *     sub_180235F94 @ 0x180235F94 (sub_180235F94.c)
 * Callees:
 *     sub_180237A30 @ 0x180237A30 (sub_180237A30.c)
 */

__int64 __fastcall sub_180237950(_BYTE *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4, _QWORD *a5, _QWORD *a6)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // edx
  _BYTE *v9; // rdi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v6 = a2 - 1;
  v7 = a2;
  v8 = 0;
  v9 = a1;
  if ( v6 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    if ( a4 < 0x7FFFFFFF )
    {
      v8 = 0;
      if ( !v7 )
      {
        if ( a4 && *a3 )
        {
          if ( !a1 )
            return (unsigned int)-2147024809;
          v8 = -2147024774;
        }
        goto LABEL_16;
      }
      v12 = 0LL;
      v10 = sub_180237A30((_DWORD)a1, v7, (unsigned int)&v12, (_DWORD)a3, a4);
      v9 += v12;
      v8 = v10;
      v7 -= v12;
      if ( v10 < 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = -2147024809;
      if ( v7 )
        *a1 = 0;
    }
    if ( v8 >= 0 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v9;
      if ( a6 )
        *a6 = v7;
      return (unsigned int)v8;
    }
LABEL_15:
    if ( v8 != -2147024774 )
      return (unsigned int)v8;
    goto LABEL_16;
  }
  if ( v7 )
    *a1 = 0;
  return (unsigned int)v8;
}
