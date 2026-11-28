/*
 * XREFs of sub_180429610 @ 0x180429610
 * Callers:
 *     sub_1804288D4 @ 0x1804288D4 (sub_1804288D4.c)
 *     sub_1804292B8 @ 0x1804292B8 (sub_1804292B8.c)
 * Callees:
 *     <none>
 */

UINT __fastcall sub_180429610(__int64 a1)
{
  UINT result; // eax

  result = *(_DWORD *)(a1 + 304);
  if ( !result )
  {
    result = RegisterWindowMessageW(L"DelayedExpand");
    *(_DWORD *)(a1 + 304) = result;
  }
  return result;
}
