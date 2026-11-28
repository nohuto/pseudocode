/*
 * XREFs of sub_1800CEE10 @ 0x1800CEE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_18021E9F4 @ 0x18021E9F4 (sub_18021E9F4.c)
 */

_BOOL8 __fastcall sub_1800CEE10(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  int v5; // eax

  v2 = (*(_DWORD *)(a1 + 512) & 0x2000000) == 0;
  v3 = a1 - 288;
  if ( v2 )
    v5 = sub_1800CEE54(v3);
  else
    v5 = sub_18021E9F4(v3);
  *a2 = v5;
  return v5 != -1;
}
