/*
 * XREFs of sub_18024E6A8 @ 0x18024E6A8
 * Callers:
 *     sub_1802AFEE0 @ 0x1802AFEE0 (sub_1802AFEE0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18024E6A8(PCWSTR pszStart, __int64 a2, char **a3)
{
  __int64 v4; // rsi
  const WCHAR *v5; // rbx
  unsigned int v6; // edi
  PWSTR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = a2;
  v5 = pszStart;
  v6 = -2147023741;
  if ( *pszStart )
  {
    if ( a2 )
    {
      while ( v5 )
      {
        v5 = StrChrW_0(v5, 0x3Bu);
        if ( v5 )
        {
          do
            ++v5;
          while ( *v5 == 32 );
        }
        if ( !--v4 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( v5 && *v5 )
      {
        v7 = StrChrW_0(v5, 0x3Bu);
        if ( v7 )
        {
          v10 = v7 - v5;
        }
        else
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v5[v10] );
        }
        return (unsigned int)sub_180086AE0(v9, v8, v5, v10, v12, a3);
      }
    }
  }
  return v6;
}
