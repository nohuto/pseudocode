/*
 * XREFs of sub_180372930 @ 0x180372930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180372930(__int64 a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 24) = GetVolumeInformationW(
                           (LPCWSTR)(a1 + 32),
                           (LPWSTR)(a1 + 554),
                           0x105u,
                           (LPDWORD)(a1 + 1076),
                           (LPDWORD)(a1 + 1080),
                           (LPDWORD)(a1 + 1084),
                           (LPWSTR)(a1 + 1088),
                           0x105u);
  *(_DWORD *)(a1 + 28) = GetLastError();
  result = 0;
  if ( !*(_DWORD *)(a1 + 24) )
    return sub_1800B4744();
  return result;
}
