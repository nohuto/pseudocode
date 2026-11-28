/*
 * XREFs of ?PathRetryRemovable@@YGHJPBG@Z @ 0x69BFF479
 * Callers:
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ @ 0x69BFF5E6 (-_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ.c)
 * Callees:
 *     ?PathIsRemovable@@YGHPBG@Z @ 0x69A1C01D (-PathIsRemovable@@YGHPBG@Z.c)
 */

BOOL __fastcall PathRetryRemovable(int a1, const WCHAR *a2)
{
  return (a1 == -2147024875 || a1 == -2147024809) && PathIsRemovable(a2);
}
