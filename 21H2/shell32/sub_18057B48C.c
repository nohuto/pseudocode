/*
 * XREFs of sub_18057B48C @ 0x18057B48C
 * Callers:
 *     sub_180446AC0 @ 0x180446AC0 (sub_180446AC0.c)
 *     sub_18057C66C @ 0x18057C66C (sub_18057C66C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057B48C(__int64 a1)
{
  unsigned int v2; // edi
  void *v3; // rcx
  unsigned int v4; // esi
  void *v5; // rcx
  __int64 result; // rax

  v2 = 0;
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    v4 = 0;
    if ( *(_DWORD *)(a1 + 8) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8LL * v4++));
      while ( v4 < *(_DWORD *)(a1 + 8) );
      v3 = *(void **)(a1 + 16);
    }
    CoTaskMemFree(v3);
  }
  v5 = *(void **)(a1 + 32);
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 32) + 8LL * v2++));
      while ( v2 < *(_DWORD *)(a1 + 24) );
      v5 = *(void **)(a1 + 32);
    }
    CoTaskMemFree(v5);
  }
  *(_OWORD *)a1 = 0LL;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
