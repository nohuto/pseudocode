/*
 * XREFs of sub_1804A0E00 @ 0x1804A0E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A0E00(LPVOID *a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*a1);
    --dword_1807026C0;
  }
  return 1LL;
}
