/*
 * XREFs of sub_1803E29BC @ 0x1803E29BC
 * Callers:
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803E29BC(LPCWSTR pszPrefix, __int64 a2)
{
  int result; // eax
  int v3; // edi
  __int64 v6; // rsi
  int *v7; // rcx
  int v8; // edx

  result = *(_DWORD *)(a2 + 56);
  v3 = 0;
  if ( !result )
  {
    v6 = 0LL;
    do
    {
      v7 = *(int **)(a2 + 48);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      if ( v3 >= v8 )
        break;
      result = PathIsPrefixW(pszPrefix, *(LPCWSTR *)(v6 + *((_QWORD *)v7 + 1)));
      ++v3;
      v6 += 8LL;
      *(_DWORD *)(a2 + 56) = result;
    }
    while ( !result );
  }
  return result;
}
