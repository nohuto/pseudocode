/*
 * XREFs of sub_1802170A4 @ 0x1802170A4
 * Callers:
 *     sub_18020ABE0 @ 0x18020ABE0 (sub_18020ABE0.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 *     sub_180372270 @ 0x180372270 (sub_180372270.c)
 *     sub_180434C58 @ 0x180434C58 (sub_180434C58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802170A4(__int64 a1, const wchar_t *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = 2;
  return result;
}
