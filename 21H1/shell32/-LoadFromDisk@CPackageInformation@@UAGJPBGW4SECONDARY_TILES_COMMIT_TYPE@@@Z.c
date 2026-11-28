/*
 * XREFs of ?LoadFromDisk@CPackageInformation@@UAGJPBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x69BE58A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPackageInformation::LoadFromDisk(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 68) = a3 != 0;
  *(_DWORD *)(a1 + 72) = (a3 == 2) + 3;
  return 0;
}
