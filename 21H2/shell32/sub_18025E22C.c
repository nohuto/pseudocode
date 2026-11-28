/*
 * XREFs of sub_18025E22C @ 0x18025E22C
 * Callers:
 *     sub_18023C2B8 @ 0x18023C2B8 (sub_18023C2B8.c)
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025E22C(LPWSTR a1)
{
  WCHAR i; // ax

  for ( i = *a1; ; i = *a1 )
  {
    if ( !i )
      return 0LL;
    if ( i == 63 || i == 42 )
      break;
    a1 = CharNextW(a1);
  }
  return 1LL;
}
