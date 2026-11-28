/*
 * XREFs of sub_18030BB60 @ 0x18030BB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030BB60(__int64 a1, BOOL *a2)
{
  BOOL v3; // ecx
  __int64 result; // rax

  v3 = GetSystemMetrics(4096) != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
