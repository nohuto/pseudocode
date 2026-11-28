/*
 * XREFs of sub_1803BC1E4 @ 0x1803BC1E4
 * Callers:
 *     sub_1803BB1A4 @ 0x1803BB1A4 (sub_1803BB1A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BC1E4(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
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
  return EtwTraceMessage(a1, 43LL, &unk_180661490, 72LL, v5);
}
