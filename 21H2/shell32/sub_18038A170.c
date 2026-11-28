/*
 * XREFs of sub_18038A170 @ 0x18038A170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18038A170(__int64 a1, char a2, _WORD *a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax

  *a5 = 0;
  *a6 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  result = sub_180092E30(a3, a4, *(_QWORD *)(a1 + 56));
  if ( (int)result >= 0 )
    *a6 = 10;
  return result;
}
