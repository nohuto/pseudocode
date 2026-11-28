/*
 * XREFs of sub_180532234 @ 0x180532234
 * Callers:
 *     sub_1802DA364 @ 0x1802DA364 (sub_1802DA364.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 */

__int64 __fastcall sub_180532234(__int64 a1, int a2, __int64 a3, IID *a4, LPVOID *a5)
{
  IID *v6; // rax

  v6 = (IID *)sub_180040E20(a1, a2);
  if ( v6 )
    return sub_180098EA4(v6, 0LL, 0x401u, 1, 2u, a4, a5);
  else
    return 2147942487LL;
}
