/*
 * XREFs of GetPackagesByPackageFamily @ 0x180080E40
 * Callers:
 *     <none>
 * Callees:
 *     FindPackagesByPackageFamily @ 0x18000C280 (FindPackagesByPackageFamily.c)
 */

LONG __stdcall GetPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer)
{
  return FindPackagesByPackageFamily(packageFamilyName, 0x30u, count, packageFullNames, bufferLength, buffer, 0LL);
}
