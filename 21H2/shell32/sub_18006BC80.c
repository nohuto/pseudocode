/*
 * XREFs of sub_18006BC80 @ 0x18006BC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006BC80(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 128);
  return *(_DWORD *)(a1 + 132) == 0 ? 0x80004005 : 0;
}
