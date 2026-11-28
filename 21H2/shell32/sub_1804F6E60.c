/*
 * XREFs of sub_1804F6E60 @ 0x1804F6E60
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_1804F8084 @ 0x1804F8084 (sub_1804F8084.c)
 * Callees:
 *     sub_180037504 @ 0x180037504 (sub_180037504.c)
 *     sub_1804F7A38 @ 0x1804F7A38 (sub_1804F7A38.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 */

__int64 __fastcall sub_1804F6E60(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( a2 > 5 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( (unsigned int)sub_180037504(0LL) )
  {
    return 1;
  }
  else if ( (unsigned __int8)sub_1804F7A94(a1 - 32) )
  {
    v5 = *(_DWORD **)(a1 + 1016);
    *v5 |= 4u;
    v5[9] = a2;
    return (unsigned int)sub_1804F7A38(a1 - 32);
  }
  return v4;
}
