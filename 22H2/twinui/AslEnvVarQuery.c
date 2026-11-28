/*
 * XREFs of AslEnvVarQuery @ 0x180070258
 * Callers:
 *     AslEnvExpandStrings @ 0x1800700E4 (AslEnvExpandStrings.c)
 * Callees:
 *     RtlDownlevelGetNtSystemRoot @ 0x180083D0C (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  WCHAR *v6; // r13
  unsigned int v7; // edi
  _WORD *NtSystemRoot; // rax
  unsigned __int64 v12; // rbx
  size_t v13; // rbx
  WCHAR *v14; // rbp
  WCHAR *v15; // r15
  WCHAR v16; // bx
  int v17; // r8d
  WCHAR *v18; // rdx
  __int64 v19; // rcx
  _BYTE *v20; // rdx
  unsigned __int64 v21; // rsi

  v6 = (WCHAR *)&a2[a3];
  v7 = 0;
  if ( a3 < 0xA || _wcsnicmp(a2, L"systemroot", 0xAuLL) )
  {
    if ( a1 )
    {
      while ( *a1 )
      {
        v14 = a1;
        v15 = (WCHAR *)a2;
        if ( a2 < (const wchar_t *)v6 )
        {
          do
          {
            if ( !*a1 )
              break;
            v16 = RtlUpcaseUnicodeChar(*a1);
            if ( v16 != RtlUpcaseUnicodeChar(*v15) )
              break;
            ++a1;
            ++v15;
          }
          while ( v15 < v6 );
        }
        if ( v15 == v6 && *a1 == 61 )
        {
          v17 = 1;
LABEL_20:
          v18 = a1;
          if ( *a1 )
          {
            v19 = 0LL;
            do
            {
              if ( (__int64)(v19 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
                break;
              ++a1;
              v19 += 2LL;
            }
            while ( *a1 );
          }
          if ( v17 )
          {
            v20 = v18 + 1;
            v21 = ((char *)a1 - v20) >> 1;
            if ( v21 < a5 )
            {
              memcpy_0(a4, v20, 2 * v21);
              a4[v21] = 0;
            }
            else
            {
              if ( a4 && a5 )
                *a4 = 0;
              v7 = -1073741789;
              ++v21;
            }
            *a6 = v21;
            return v7;
          }
        }
        else
        {
          v17 = 0;
          while ( *a1 )
          {
            if ( *a1 == 61 && a1 != v14 )
              goto LABEL_20;
            ++a1;
          }
        }
        ++a1;
      }
    }
    return (unsigned int)-1073741568;
  }
  else
  {
    NtSystemRoot = (_WORD *)RtlDownlevelGetNtSystemRoot();
    v12 = -1LL;
    do
      ++v12;
    while ( NtSystemRoot[v12] );
    if ( v12 < a5 )
    {
      *a6 = v12;
      v13 = v12;
      memcpy_0(a4, NtSystemRoot, v13 * 2);
      a4[v13] = 0;
    }
    else
    {
      if ( a4 && a5 )
        *a4 = 0;
      v7 = -1073741789;
      *a6 = v12 + 1;
    }
  }
  return v7;
}
