/*
 * XREFs of GetNormalizedExtensionCategory @ 0x180085184
 * Callers:
 *     SetExtensionProperty @ 0x180084540 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x18010B710 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x18010B990 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 */

const wchar_t *__fastcall GetNormalizedExtensionCategory(const WCHAR *a1)
{
  bool v2; // zf
  const wchar_t *result; // rax

  v2 = CompareStringOrdinal(a1, -1, L"windows.file", -1, 1) == 2;
  result = L"windows.fileTypeAssociation";
  if ( !v2 )
    return a1;
  return result;
}
