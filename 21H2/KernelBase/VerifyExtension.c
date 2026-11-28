/*
 * XREFs of VerifyExtension @ 0x180085110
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

char __fastcall VerifyExtension(LPCWCH lpString1)
{
  LPCWCH *v2; // rbx
  _QWORD v4[2]; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+40h] [rbp-8h] BYREF

  if ( !lpString1 )
    return 0;
  v4[0] = L"windows.protocol";
  v2 = (LPCWCH *)v4;
  v4[1] = L"windows.fileTypeAssociation";
  while ( CompareStringOrdinal(lpString1, -1, *v2, -1, 1) != 2 )
  {
    if ( ++v2 == (LPCWCH *)&v5 )
      return 0;
  }
  return 1;
}
