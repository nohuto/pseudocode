/*
 * XREFs of sub_1804DCB70 @ 0x1804DCB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DCB70(HLOCAL *a1)
{
  LocalFree(*a1);
  LocalFree(a1[1]);
  LocalFree(a1[2]);
  LocalFree(a1[3]);
  return 1LL;
}
