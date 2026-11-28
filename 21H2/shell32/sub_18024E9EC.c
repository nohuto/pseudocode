/*
 * XREFs of sub_18024E9EC @ 0x18024E9EC
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 *     SHValidateUNC @ 0x18028BB90 (SHValidateUNC.c)
 *     sub_180313D80 @ 0x180313D80 (sub_180313D80.c)
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180468910 @ 0x180468910 (sub_180468910.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

_QWORD *__fastcall sub_18024E9EC(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // r14
  size_t v11; // rbx
  _QWORD *result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
  {
    sub_1801DDB74((int)retaddr, 3244, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v6 = a3;
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v7 = 0x7FFFFFFFLL;
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
    }
    v6 = (v8 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v9 = LocalAlloc(0, 2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = v6;
      sub_1801489EC(v9, 2 * v3 + 2, a2, v11 * 2);
      v10[v11] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
