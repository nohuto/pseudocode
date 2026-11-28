/*
 * XREFs of sub_1801E0274 @ 0x1801E0274
 * Callers:
 *     sub_180046A9C @ 0x180046A9C (sub_180046A9C.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1801E0274(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdx
  unsigned __int64 result; // rax

  *a2 += 39LL;
  v2 = *(_QWORD *)(*a1 - 8LL);
  result = *a1 - v2 - 8;
  if ( result > 0x1F )
  {
    o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
    JUMPOUT(0x1801E02A6LL);
  }
  *a1 = v2;
  return result;
}
