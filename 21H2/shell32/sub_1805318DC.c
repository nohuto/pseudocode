/*
 * XREFs of sub_1805318DC @ 0x1805318DC
 * Callers:
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 */

LPWSTR __fastcall sub_1805318DC(__int64 a1)
{
  LPWSTR v1; // rdi
  LPWSTR v3; // rbx
  WCHAR v4; // bp
  WCHAR v5; // ax
  LPWSTR result; // rax
  int v7; // eax

  v1 = *(LPWSTR *)(a1 + 136);
  v3 = 0LL;
  v4 = *v1;
  if ( *v1 )
  {
    v5 = *v1;
    do
    {
      if ( v5 > 0x20u )
        break;
      v1 = CharNextW(v1);
      v5 = *v1;
    }
    while ( *v1 );
  }
  result = *(LPWSTR *)(a1 + 136);
  if ( v1 > result )
  {
    v7 = lstrlenW(v1);
    memmove(*(void **)(a1 + 136), v1, 2LL * (v7 + 1));
    result = *(LPWSTR *)(a1 + 136);
  }
  if ( *result )
  {
    do
    {
      if ( v3 )
      {
        if ( *result > 0x20u )
          v3 = 0LL;
      }
      else if ( *result <= 0x20u )
      {
        v3 = result;
      }
      result = CharNextW(result);
    }
    while ( *result );
    if ( v3 )
      *v3 = 0;
  }
  if ( v4 == 32 )
  {
    result = *(LPWSTR *)(a1 + 136);
    if ( !*result )
    {
      *result = 32;
      result = *(LPWSTR *)(a1 + 136);
      result[1] = 0;
    }
  }
  return result;
}
