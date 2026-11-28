/*
 * XREFs of sub_1803D6AC0 @ 0x1803D6AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D72CC @ 0x1803D72CC (sub_1803D72CC.c)
 */

__int64 __fastcall sub_1803D6AC0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  result = sub_1803D72CC(a1, a3, 0LL);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
