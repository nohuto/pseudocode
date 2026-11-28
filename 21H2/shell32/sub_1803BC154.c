/*
 * XREFs of sub_1803BC154 @ 0x1803BC154
 * Callers:
 *     sub_1803BB1A4 @ 0x1803BB1A4 (sub_1803BB1A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BC154(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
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
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_180661490, 71LL, a4);
}
