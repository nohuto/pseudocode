/*
 * XREFs of sub_180528D30 @ 0x180528D30
 * Callers:
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_180529B68 @ 0x180529B68 (sub_180529B68.c)
 *     sub_18052A3B0 @ 0x18052A3B0 (sub_18052A3B0.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180586320 @ 0x180586320 (sub_180586320.c)
 */

__int64 __fastcall sub_180528D30(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14[9]; // [rsp+30h] [rbp-48h] BYREF

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  if ( !(_DWORD)v5 )
  {
    *(_DWORD *)(a1 + 16) = 1;
    CoTaskMemFree(*(LPVOID *)a1);
    do
      ++v3;
    while ( a3[v3] );
    return sub_180086AE0(v9, v8, a3, v3, v13, (char **)a1);
  }
  result = sub_180586320(a2, 0, (__int64)v14);
  if ( (int)result < 0 )
    return result;
  v12 = LODWORD(v14[0]);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !is_mul_ok(v12, 1uLL) )
    return 2147942934LL;
  result = sub_18004867C(v11, 1, v12, (void **)(a1 + 8));
  if ( (int)result >= 0 )
  {
    result = sub_180586320(a2, v12, a1 + 16);
    if ( (int)result >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)a1);
      do
        ++v3;
      while ( a3[v3] );
      return sub_180086AE0(v9, v8, a3, v3, v13, (char **)a1);
    }
  }
  return result;
}
