/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003509C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180007C90 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFamilyName @ 0x180036700 (GetPackageFamilyName.c)
 *     GetPackageFullName @ 0x180077970 (GetPackageFullName.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180034FF8 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        const UNICODE_STRING **this,
        ARI::ProcessToken::SysAppId *a2)
{
  __int64 result; // rax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v5; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v5) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             a2,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v5);
  if ( !(_DWORD)result && !(_BYTE)v5 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700LL;
  }
  return result;
}
