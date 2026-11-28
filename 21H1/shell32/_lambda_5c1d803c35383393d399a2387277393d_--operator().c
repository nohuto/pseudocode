/*
 * XREFs of _lambda_5c1d803c35383393d399a2387277393d_::operator() @ 0x69D0915F
 * Callers:
 *     _lambda_5c1d803c35383393d399a2387277393d_::_lambda_invoker_stdcall_ @ 0x69D08150 (_lambda_5c1d803c35383393d399a2387277393d_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadSchemaFailureType@0@ABJ@Z @ 0x69D0848C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadS.c)
 */

void __stdcall lambda_5c1d803c35383393d399a2387277393d_::operator()(int a1, int (__thiscall ***a2)(_DWORD), int a3)
{
  int v3; // [esp+0h] [ebp-8h] BYREF
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( CoInitializeEx(0, 2u) >= 0 )
  {
    v4 = (**a2)(a2);
    if ( v4 < 0 )
    {
      v3 = 0;
      BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v3, &v4);
    }
    CoUninitialize();
  }
}
