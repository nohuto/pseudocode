/*
 * XREFs of sub_1803AB8B0 @ 0x1803AB8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803ACADC @ 0x1803ACADC (sub_1803ACADC.c)
 *     sub_1803ACBC8 @ 0x1803ACBC8 (sub_1803ACBC8.c)
 */

__int64 __fastcall sub_1803AB8B0(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *(_BYTE *)(a1 + 56) )
    result = sub_1803ACADC(a1 - 16, a3);
  else
    result = sub_1803ACBC8(a1 - 16, a3);
  if ( a4 && (int)result >= 0 )
  {
    if ( *a3 )
      *a4 = 1;
  }
  return result;
}
