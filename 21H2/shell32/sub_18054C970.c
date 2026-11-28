/*
 * XREFs of sub_18054C970 @ 0x18054C970
 * Callers:
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18054C760 @ 0x18054C760 (sub_18054C760.c)
 */

__int64 __fastcall sub_18054C970(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18054C760(a2, a3, (__int64 *)(a1 + 88));
  if ( (int)result >= 0 )
  {
    result = sub_18004BD04((unsigned __int16 *)a3, (__int64 *)(a1 + 96));
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 104) = 1;
  }
  return result;
}
