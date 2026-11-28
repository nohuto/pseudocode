/*
 * XREFs of sub_1803DA180 @ 0x1803DA180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DA180(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rax
  __int128 v3; // xmm0
  __int64 result; // rax

  v2 = &qword_180677400;
  if ( *(_DWORD *)(a1 + 72) )
    v2 = (__int64 *)&xmmword_180636E38;
  v3 = *(_OWORD *)v2;
  result = 0LL;
  *a2 = v3;
  return result;
}
