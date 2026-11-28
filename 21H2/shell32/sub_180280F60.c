/*
 * XREFs of sub_180280F60 @ 0x180280F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180280F60(__int64 a1, __int64 a2, char **a3)
{
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = *(const WCHAR **)(*(_QWORD *)(a1 - 16) + 64LL);
  if ( !v4 )
    return 2147500037LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  return sub_180086AE0(a1, a2, v4, v5, v7, a3);
}
