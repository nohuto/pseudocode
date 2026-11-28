/*
 * XREFs of GetNormalizedExtensionCategory @ 0x180085174
 * Callers:
 *     SetExtensionProperty @ 0x180084530 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180084BC0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084DF0 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18010AC20 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x18010B220 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x18010B4A0 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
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
