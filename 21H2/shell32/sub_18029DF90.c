/*
 * XREFs of sub_18029DF90 @ 0x18029DF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_1800E9F80 @ 0x1800E9F80 (sub_1800E9F80.c)
 */

__int64 __fastcall sub_18029DF90(__int64 a1, __int64 a2)
{
  __int64 *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // edi
  IUnknown *v10; // rdx
  HWND v11; // rcx

  if ( !a2 )
    return 2147500035LL;
  v5 = (__int64 *)(a1 + 264);
  LocalFree(*(HLOCAL *)(a1 + 264));
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a2 + 2 * v8) );
  v9 = sub_180055704(v7, v6, a2, v8, 1LL, v5);
  if ( v9 >= 0 )
  {
    v10 = *(IUnknown **)(a1 + 80);
    if ( v10 && (*(_BYTE *)(a1 + 72) & 0x10) != 0 )
    {
      return (unsigned int)sub_1800E9F80(a1 - 216, v10);
    }
    else
    {
      v11 = *(HWND *)(a1 + 64);
      if ( v11 )
        SetWindowTextW(v11, (LPCWSTR)*v5);
    }
  }
  return (unsigned int)v9;
}
