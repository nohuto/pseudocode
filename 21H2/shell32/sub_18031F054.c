/*
 * XREFs of sub_18031F054 @ 0x18031F054
 * Callers:
 *     sub_18031DFF0 @ 0x18031DFF0 (sub_18031DFF0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18031E628 @ 0x18031E628 (sub_18031E628.c)
 */

__int64 __fastcall sub_18031F054(__int64 *a1, __int64 a2)
{
  unsigned int v4; // edi
  signed int i; // ebx
  _DWORD *v6; // rcx
  signed int v7; // eax

  v4 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)a1[16];
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    if ( *(_QWORD *)(sub_180040E20((__int64)v6, i) + 160) == a2 )
      return (unsigned int)sub_18031E628(a1, i);
  }
  return v4;
}
