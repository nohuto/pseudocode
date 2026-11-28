/*
 * XREFs of sub_18001FD90 @ 0x18001FD90
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180050B30 @ 0x180050B30 (sub_180050B30.c)
 */

__int64 __fastcall sub_18001FD90(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  result = sub_180040E20(*a1, a2);
  if ( result )
  {
    sub_180050B30(result, 0LL);
    return sub_18004C7D0(*a1, v3);
  }
  return result;
}
