/*
 * XREFs of sub_180577EDC @ 0x180577EDC
 * Callers:
 *     sub_180577CC0 @ 0x180577CC0 (sub_180577CC0.c)
 *     sub_180578078 @ 0x180578078 (sub_180578078.c)
 *     sub_180578460 @ 0x180578460 (sub_180578460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180577EDC(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = 0x8000LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0xC000000D : 0;
    if ( a3 )
    {
      if ( v3 )
        *a3 = 0x8000 - v3;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
