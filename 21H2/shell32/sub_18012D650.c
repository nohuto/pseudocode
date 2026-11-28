/*
 * XREFs of sub_18012D650 @ 0x18012D650
 * Callers:
 *     sub_18012D770 @ 0x18012D770 (sub_18012D770.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800ECBE4 @ 0x1800ECBE4 (sub_1800ECBE4.c)
 */

__int64 __fastcall sub_18012D650(__int64 a1, WCHAR *a2, size_t a3)
{
  int v6; // ebx
  size_t *v7; // r11
  int v8; // edx
  _WORD **v10; // rax
  __int64 v11; // r8
  size_t v12; // rcx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = sub_1800ECBE4(**(_WORD ***)a1, 0x7FFFFFFFuLL, v13);
  if ( v6 < 0 )
  {
    v8 = 18;
LABEL_3:
    sub_1800D1940((int)retaddr, v8, (int)"onecore\\internal\\base\\inc\\LongPathHelpers.h", v6);
    return (unsigned int)v6;
  }
  v10 = *(_WORD ***)(a1 + 8);
  v11 = 0LL;
  v15 = 0LL;
  if ( *v10 )
  {
    v6 = sub_1800ECBE4(*v10, 0x7FFFFFFFuLL, &v15);
    if ( v6 < 0 )
    {
      v8 = 23;
      goto LABEL_3;
    }
    v11 = v15;
  }
  v12 = v11 + v13[0] + 10;
  *v7 = v12;
  if ( a3 >= v12 )
  {
    v6 = sub_180092E30(a2, a3, **(_QWORD **)a1);
    if ( v6 < 0 )
    {
      v8 = 34;
      goto LABEL_3;
    }
    v6 = PathCchAppendEx(a2, a3, **(PCWSTR **)(a1 + 8), 1u);
    if ( v6 < 0 )
    {
      v8 = 35;
      goto LABEL_3;
    }
  }
  return 0LL;
}
