/*
 * XREFs of sub_18024A850 @ 0x18024A850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800045C0 @ 0x1800045C0 (sub_1800045C0.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18024A850(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rcx
  __int64 v9; // rax
  _WORD *v10; // rdx
  __int64 i; // r9
  __int16 v12; // r10
  __int64 v13; // rdi

  v6 = sub_1800045C0(a1, a2);
  if ( v6 < 0 && a2 == 33619996 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v7 = CoTaskMemAlloc(0xCuLL);
      *a4 = v7;
      v8 = v7;
      if ( v7 )
      {
        v6 = 0;
        v9 = 6LL;
        v10 = v8;
        for ( i = 0LL; --v9; ++i )
        {
          v12 = *(_WORD *)((char *)v10 + (char *)L"file:" - (char *)v8);
          if ( !v12 )
            break;
          *v10++ = v12;
        }
        *v10 = 0;
        v13 = 6 - i;
        if ( (unsigned __int64)(6 - i) > 1 && (unsigned __int64)(2 * v13) > 2 )
          memset(&v8[i + 1], 0, 2 * v13 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
