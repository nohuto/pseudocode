/*
 * XREFs of sub_1800F4610 @ 0x1800F4610
 * Callers:
 *     sub_1800F4560 @ 0x1800F4560 (sub_1800F4560.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800F467C @ 0x1800F467C (sub_1800F467C.c)
 */

__int64 __fastcall sub_1800F4610(__int64 a1, __int64 a2)
{
  char **v2; // rdi
  __int64 result; // rax
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v2 = (char **)a2;
  if ( *(_QWORD *)(a1 + 16)
    || ((a2 = *(_QWORD *)(a1 + 48)) == 0 ? (result = 2147500037LL) : (result = sub_1800F467C()), (int)result >= 0) )
  {
    v5 = *(const WCHAR **)(a1 + 16);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return sub_180086AE0(a1, a2, v5, v6, v7, v2);
  }
  return result;
}
