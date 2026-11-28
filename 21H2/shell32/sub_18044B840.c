/*
 * XREFs of sub_18044B840 @ 0x18044B840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18044B840(__int64 a1, const WCHAR *a2)
{
  return *(_DWORD *)(a1 + 12) == PathGetDriveNumberW(a2);
}
