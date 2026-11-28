/*
 * XREFs of sub_1801FD534 @ 0x1801FD534
 * Callers:
 *     sub_1801EC87C @ 0x1801EC87C (sub_1801EC87C.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD534(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &unk_18064EAD8, a2, a4);
}
