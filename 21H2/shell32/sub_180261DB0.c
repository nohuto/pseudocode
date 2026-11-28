/*
 * XREFs of sub_180261DB0 @ 0x180261DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_180261DB0(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    sub_180034C18((__int64 *)(a1 + 8));
  }
  return 1LL;
}
