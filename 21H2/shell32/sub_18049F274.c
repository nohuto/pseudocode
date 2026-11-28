/*
 * XREFs of sub_18049F274 @ 0x18049F274
 * Callers:
 *     sub_18049FB30 @ 0x18049FB30 (sub_18049FB30.c)
 *     sub_18049FCAC @ 0x18049FCAC (sub_18049FCAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049F274(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = *(const WCHAR **)(a1 + 64);
  if ( !v4 || StrCmpIW(a2, v4) )
    return 1;
  return v3;
}
