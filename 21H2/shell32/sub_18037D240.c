/*
 * XREFs of sub_18037D240 @ 0x18037D240
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18037D240(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _WORD *v4; // rax
  _WORD *v5; // rcx
  __int64 v6; // rax
  _WORD *v7; // rdx
  __int64 i; // r9
  __int16 v9; // r10
  __int64 v10; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( is_mul_ok(0x16uLL, 2uLL) )
  {
    v4 = CoTaskMemAlloc(0x2CuLL);
    *a2 = v4;
    v5 = v4;
    if ( v4 )
    {
      v6 = 22LL;
      v7 = v5;
      for ( i = 0LL; --v6; ++i )
      {
        v9 = *(_WORD *)((char *)v7 + (char *)L"CDBurnFolderPropStore" - (char *)v5);
        if ( !v9 )
          break;
        *v7++ = v9;
      }
      *v7 = 0;
      v10 = 22 - i;
      if ( (unsigned __int64)(22 - i) > 1 && (unsigned __int64)(2 * v10) > 2 )
        memset(&v5[i + 1], 0, 2 * v10 - 2);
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
  return v2;
}
