/*
 * XREFs of sub_1801FD1E4 @ 0x1801FD1E4
 * Callers:
 *     sub_1800D9D54 @ 0x1800D9D54 (sub_1800D9D54.c)
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     sub_1803B7228 @ 0x1803B7228 (sub_1803B7228.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD1E4(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rax
  bool v7; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  v7 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = a4 == 0LL;
  }
  if ( v7 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
