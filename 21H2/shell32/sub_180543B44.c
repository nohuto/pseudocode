/*
 * XREFs of sub_180543B44 @ 0x180543B44
 * Callers:
 *     sub_180524F30 @ 0x180524F30 (sub_180524F30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_180543B44(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int i; // esi
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8LL * i));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  if ( *(_DWORD *)(a1 + 24) )
  {
    do
    {
      sub_180034C18((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v2));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) );
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  *(_OWORD *)a1 = 0LL;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
