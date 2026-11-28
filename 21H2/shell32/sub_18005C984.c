/*
 * XREFs of sub_18005C984 @ 0x18005C984
 * Callers:
 *     sub_18009FFF0 @ 0x18009FFF0 (sub_18009FFF0.c)
 *     sub_1802A7DA0 @ 0x1802A7DA0 (sub_1802A7DA0.c)
 *     sub_1802A7F1D @ 0x1802A7F1D (sub_1802A7F1D.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18005C984(__int64 a1)
{
  HKEY v2; // rcx

  v2 = *(HKEY *)(a1 + 8);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree(*(HLOCAL *)a1);
  return LocalFree(*(HLOCAL *)(a1 + 24));
}
