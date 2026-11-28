/*
 * XREFs of sub_18044EF30 @ 0x18044EF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180078B90 @ 0x180078B90 (sub_180078B90.c)
 */

__int64 __fastcall sub_18044EF30(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = sub_180078B90(a1 - 72, 0);
  *a2 = result;
  return result;
}
