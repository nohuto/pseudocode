/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180006A18
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800057A4 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180006A80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x180004888 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     GetPackageStatus @ 0x18000C9E0 (GetPackageStatus.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801024B8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(int a1, const unsigned __int16 *a2)
{
  unsigned int PackageStatus; // eax
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 < 5 || a1 > 6 )
    return 0;
  v7 = 0;
  PackageStatus = GetPackageStatus(a2, &v7);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x43C,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)PackageStatus,
      v5);
    goto LABEL_6;
  }
  if ( (v7 & 0x20000) == 0 )
  {
LABEL_6:
    LOBYTE(v7) = 0;
    return (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(a2, (bool *)&v7) >= 0
        && (_BYTE)v7;
  }
  return 1;
}
