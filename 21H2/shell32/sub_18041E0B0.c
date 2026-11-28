/*
 * XREFs of sub_18041E0B0 @ 0x18041E0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18041E0B0(__int64 a1, __int64 a2, char **a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // r9
  const WCHAR *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0;
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 24) )
    return 2147942487LL;
  v7 = 2LL * (unsigned int)a2;
  v8 = -1LL;
  v9 = *(const WCHAR **)(*(_QWORD *)(a1 + 16) + 16LL * (unsigned int)a2);
  do
    ++v8;
  while ( v9[v8] );
  result = sub_180086AE0((__int64)v9, a2, v9, v8, v10, a3);
  if ( (int)result >= 0 )
    *a4 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8 * v7 + 8);
  return result;
}
