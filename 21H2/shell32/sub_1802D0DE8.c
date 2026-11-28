/*
 * XREFs of sub_1802D0DE8 @ 0x1802D0DE8
 * Callers:
 *     SHELL32_270 @ 0x1802D1AC0 (SHELL32_270.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180216528 @ 0x180216528 (sub_180216528.c)
 */

__int64 __fastcall sub_1802D0DE8(unsigned int *a1, _WORD *a2, unsigned int a3)
{
  unsigned __int64 v4; // r13
  int v5; // ebx
  int v6; // r14d
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // r12
  WCHAR *v10; // r8
  int v11; // ecx
  int StringW; // eax
  int v13; // eax
  unsigned __int64 v14; // rax
  _WORD *v15; // rax
  int v17; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[152]; // [rsp+60h] [rbp-A0h] BYREF

  v20 = a2;
  *a2 = 0;
  if ( !a1 || !*a1 )
    return 2147942487LL;
  v4 = a3;
  v5 = 0;
  v18 = a3;
  v6 = 0;
  v17 = 0;
  v7 = (__int64)a2;
  v19[0] = (__int64)a2;
  v8 = 0;
  v9 = (__int64)a2;
  while ( v8 < *a1 )
  {
    if ( a1[4 * v8 + 2] )
    {
      v10 = *(WCHAR **)&a1[4 * v8 + 4];
      if ( !v10 )
        goto LABEL_21;
      v11 = 1;
      v17 = 1;
    }
    else
    {
      StringW = LoadStringW(hInstance, 0x7913u, Buffer, 150);
      v11 = v17;
      if ( !StringW )
        goto LABEL_22;
      v10 = Buffer;
    }
    if ( v10 )
    {
      v5 = sub_180216528(v9, v4, v10, v19, &v18, 0x1000u);
      if ( v5 < 0 )
      {
        v14 = v18;
        v7 = v19[0];
      }
      else
      {
        v9 = v19[0];
        v4 = v18;
        v13 = sub_180216528(v19[0], v18, L";", v19, &v18, 0x1000u);
        v7 = v19[0];
        v5 = v13;
        v14 = v18;
        if ( v5 >= 0 )
        {
          v9 = v19[0];
          v4 = v18;
        }
        ++v6;
      }
      if ( v14 > 2 )
      {
        v11 = v17;
        if ( v5 == -2147024774 && v8 < *a1 - 1 )
          v5 = 0;
        goto LABEL_22;
      }
LABEL_21:
      v11 = v17;
    }
LABEL_22:
    ++v8;
    if ( v5 < 0 )
      goto LABEL_25;
  }
  v11 = v17;
LABEL_25:
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
  {
    if ( v7 )
    {
      if ( v6 )
      {
        v15 = (_WORD *)(v7 - 2);
        if ( v7 != 2 && v15 >= v20 && *v15 == 59 )
          *v15 = 0;
      }
    }
  }
  if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147024774 )
  {
    if ( v6 == *a1 )
    {
      return 0;
    }
    else
    {
      if ( v6 )
        return 1;
      v5 = -2147024774;
      if ( !v11 )
        return 1;
    }
  }
  return (unsigned int)v5;
}
