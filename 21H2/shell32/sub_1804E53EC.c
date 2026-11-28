/*
 * XREFs of sub_1804E53EC @ 0x1804E53EC
 * Callers:
 *     sub_1804E9271 @ 0x1804E9271 (sub_1804E9271.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804E53EC(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 != (HANDLE)-1LL )
    return CloseHandle(*a1);
  return result;
}
