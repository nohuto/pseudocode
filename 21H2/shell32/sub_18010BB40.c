/*
 * XREFs of sub_18010BB40 @ 0x18010BB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall sub_18010BB40(__int64 a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 24) = GetVolumeNameForVolumeMountPointW((LPCWSTR)(a1 + 32), (LPWSTR)(a1 + 554), 0x105u);
  *(_DWORD *)(a1 + 28) = GetLastError();
  result = 0;
  if ( !*(_DWORD *)(a1 + 24) )
    return sub_1800B4744();
  return result;
}
