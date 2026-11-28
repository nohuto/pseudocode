/*
 * XREFs of sub_180213CC0 @ 0x180213CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180213CC0(__int64 a1, int a2)
{
  int v2; // eax
  _DWORD *i; // r8

  v2 = 0;
  for ( i = &unk_180650478; *i != a2; i += 2 )
  {
    if ( (unsigned int)++v2 >= 5 )
      return 2147942487LL;
  }
  return sub_180221048((IUnknown *)(a1 - 24));
}
