/*
 * XREFs of sub_180239558 @ 0x180239558
 * Callers:
 *     sub_180239240 @ 0x180239240 (sub_180239240.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180239558(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  __int64 v4; // r10
  _WORD *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdx

  v1 = a1[26];
  v3 = a1[28];
  v4 = v1 + a1[29];
  a1[32] = v4;
  v5 = (_WORD *)(v3 - 2 * v1);
  a1[31] = v5;
  v6 = 0LL;
  result = (unsigned __int64)&v5[v4];
  v8 = (unsigned __int64)(2 * v4) >> 1;
  if ( (unsigned __int64)v5 > result )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      if ( !*v5 )
      {
        result = 32LL;
        *v5 = 32;
      }
      ++v5;
      ++v6;
    }
    while ( v6 < v8 );
    v4 = a1[32];
    v5 = (_WORD *)a1[31];
  }
  v5[v4] = 0;
  return result;
}
