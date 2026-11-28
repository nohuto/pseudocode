/*
 * XREFs of sub_1801FD144 @ 0x1801FD144
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD144(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18064EAD8, a2, v5);
}
