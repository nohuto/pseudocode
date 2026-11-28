/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180038520
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFamilyNameFromToken @ 0x180039470 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullNameFromToken @ 0x18007BBD0 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180032E90 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

ULONG __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE TokenHandle)
{
  ULONG result; // eax
  void *v5; // rdx
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, TokenHandle);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::Open(
             TokenHandle,
             this,
             (const UNICODE_STRING **)this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6);
  if ( !result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, v5);
    return 15700;
  }
  return result;
}
