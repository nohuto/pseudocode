/*
 * XREFs of sub_1804E2950 @ 0x1804E2950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E37E0 @ 0x1804E37E0 (sub_1804E37E0.c)
 */

__int64 __fastcall sub_1804E2950(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  result = sub_1804E37E0(a1, a3);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
