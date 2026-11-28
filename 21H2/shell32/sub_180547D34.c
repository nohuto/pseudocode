/*
 * XREFs of sub_180547D34 @ 0x180547D34
 * Callers:
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180547D34(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _WORD *v4; // rax
  _WORD *v5; // rcx
  int v6; // edx
  __int64 v8; // rax
  _WORD *v9; // rdx
  __int64 i; // r9
  __int16 v11; // r10
  _WORD *v12; // rax
  __int64 v13; // rax
  __int16 v14; // r10
  __int64 v15; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( a1 != -2147483646 )
  {
    if ( is_mul_ok(5uLL, 2uLL) )
    {
      v12 = CoTaskMemAlloc(0xAuLL);
      *a2 = v12;
      v5 = v12;
      if ( v12 )
      {
        v13 = 5LL;
        v9 = v5;
        for ( i = 0LL; --v13; ++i )
        {
          v14 = *(_WORD *)((char *)v9 + (char *)L"HKCU" - (char *)v5);
          if ( !v14 )
            break;
          *v9++ = v14;
        }
        goto LABEL_21;
      }
      v3 = -2147024882;
    }
    else
    {
      v3 = -2147024362;
    }
    v6 = 28;
    goto LABEL_7;
  }
  if ( !is_mul_ok(5uLL, 2uLL) )
  {
    v3 = -2147024362;
LABEL_6:
    v6 = 24;
LABEL_7:
    sub_1800D1940((int)retaddr, v6, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v3);
    return v3;
  }
  v4 = CoTaskMemAlloc(0xAuLL);
  *a2 = v4;
  v5 = v4;
  if ( !v4 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  v8 = 5LL;
  v9 = v5;
  for ( i = 0LL; --v8; ++i )
  {
    v11 = *(_WORD *)((char *)v9 + (char *)L"HKLM" - (char *)v5);
    if ( !v11 )
      break;
    *v9++ = v11;
  }
LABEL_21:
  *v9 = 0;
  v15 = 5 - i;
  if ( (unsigned __int64)(5 - i) > 1 && (unsigned __int64)(2 * v15) > 2 )
    memset(&v5[i + 1], 0, 2 * v15 - 2);
  return 0LL;
}
