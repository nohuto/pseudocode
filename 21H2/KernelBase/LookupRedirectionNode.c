/*
 * XREFs of LookupRedirectionNode @ 0x1800512F0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x180050EB8 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupRedirectionNode(__int64 *a1, WCHAR *a2, unsigned __int16 a3, _WORD *a4, _BYTE *a5)
{
  unsigned __int16 v5; // bx
  __int64 *v6; // r12
  unsigned __int16 v7; // cx
  unsigned __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // si
  bool v12; // zf
  WCHAR v13; // bp
  WCHAR v14; // cx
  WCHAR v15; // di
  __int64 *result; // rax
  WCHAR *v17; // rdi
  unsigned __int16 v18; // r12
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 *v21; // [rsp+30h] [rbp-48h]
  __int64 *v22; // [rsp+80h] [rbp+8h]
  __int16 v23; // [rsp+90h] [rbp+18h]

  v22 = a1;
  v5 = 0;
  v6 = a1;
  v7 = a3;
  v9 = a3;
  v10 = v6[3];
  v11 = *((_WORD *)v6 + 8) >> 1;
  v12 = v11 == 0;
  v21 = 0LL;
  v23 = 0;
  v20 = v10;
  *a5 = 0;
  do
  {
    if ( v12 && (!v9 || *a2 == 92 || v5 && *(_WORD *)(v10 + 2LL * v5 - 2) == 92) )
    {
      v21 = v6;
      v23 = v7 - v9;
    }
    if ( !v9 )
      break;
    if ( v5 != v11 )
    {
      v13 = *a2;
      v14 = *(_WORD *)(v10 + 2LL * v5);
      if ( v14 == 42 )
      {
        v17 = a2;
        v18 = v9;
        if ( RtlUpcaseUnicodeChar(v13) == 83 )
        {
          v17 = a2 + 1;
          v18 = v9 - 1;
          if ( v9 != 1 )
          {
            do
            {
              if ( *v17 != 45 && (unsigned __int16)(*v17 - 48) > 9u )
                break;
              ++v17;
              --v18;
            }
            while ( v18 );
            v10 = v20;
          }
        }
        if ( v9 - v18 >= 3 )
        {
          v9 = v18;
          a2 = v17;
          v6 = v22;
LABEL_9:
          ++v5;
          goto LABEL_10;
        }
        v6 = v22;
      }
      else
      {
        v15 = RtlUpcaseUnicodeChar(v14);
        if ( v15 == RtlUpcaseUnicodeChar(v13) )
        {
          if ( *a2 == 92 )
          {
            do
            {
              ++a2;
              --v9;
            }
            while ( v9 && *a2 == 92 );
          }
          else
          {
            ++a2;
            --v9;
          }
          goto LABEL_9;
        }
      }
    }
    if ( *((_WORD *)v6 + 16) < v5 || (v6 = (__int64 *)*v6, (v22 = v6) == 0LL) )
    {
      *a5 = 1;
      break;
    }
    v10 = v6[3];
    v20 = v10;
    v11 = *((_WORD *)v6 + 8) >> 1;
LABEL_10:
    v7 = a3;
    v12 = v5 == v11;
  }
  while ( v5 <= v11 );
  result = v21;
  if ( v21 )
    *a4 = v23;
  return result;
}
