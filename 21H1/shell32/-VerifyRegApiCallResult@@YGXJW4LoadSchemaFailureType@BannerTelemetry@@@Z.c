/*
 * XREFs of ?VerifyRegApiCallResult@@YGXJW4LoadSchemaFailureType@BannerTelemetry@@@Z @ 0x69908D62
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadSchemaFailureType@0@ABJ@Z @ 0x69D0848C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadS.c)
 */

int __fastcall VerifyRegApiCallResult(signed int a1, int a2)
{
  int result; // eax
  signed int v3; // [esp+0h] [ebp-Ch] BYREF
  int v4; // [esp+4h] [ebp-8h] BYREF

  v4 = a2;
  if ( a1 && a1 != 259 )
  {
    if ( a1 > 0 )
      a1 = (unsigned __int16)a1 | 0x80070000;
    v3 = a1;
    return ((int (__fastcall *)(int *, signed int *))BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>)(
             &v4,
             &v3);
  }
  return result;
}
