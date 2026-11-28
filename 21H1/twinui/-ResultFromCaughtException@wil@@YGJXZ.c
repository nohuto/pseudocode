/*
 * XREFs of ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7
 * Callers:
 *     wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___ @ 0x100A54DC (wil--ResultFromException__lambda_44a66246d5086d0835799606611c62a5___.c)
 *     wil::ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___ @ 0x100CF15A (wil--ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___.c)
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 *     wil::ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___ @ 0x1019CFD5 (wil--ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 *     wil::ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___ @ 0x101E9FA2 (wil--ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___.c)
 *     wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___ @ 0x101E9FD2 (wil--ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___.c)
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 *     wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___ @ 0x102DA77C (wil--ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___.c)
 *     wil::ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___ @ 0x102DA7AC (wil--ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___.c)
 *     wil::ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___ @ 0x102DA7DC (wil--ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___.c)
 *     wil::ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___ @ 0x102DA80C (wil--ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___.c)
 *     wil::ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___ @ 0x10313192 (wil--ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___.c)
 *     wil::ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___ @ 0x103131CA (wil--ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___.c)
 *     wil::ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___ @ 0x103131FA (wil--ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___.c)
 *     wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___ @ 0x1031322A (wil--ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___.c)
 *     wil::ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___ @ 0x103A5E7C (wil--ResultFromException__lambda_045d73d8a49b8374987cf7d258d282ff___.c)
 *     wil::ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___ @ 0x103A5EAC (wil--ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___.c)
 *     wil::ResultFromException__lambda_26e700a598e723c02d99199ebd409cff___ @ 0x103A5EDC (wil--ResultFromException__lambda_26e700a598e723c02d99199ebd409cff___.c)
 *     wil::ResultFromException__lambda_b2d6cbee8a0b5b15858393bf05a4c814___ @ 0x103A5F0C (wil--ResultFromException__lambda_b2d6cbee8a0b5b15858393bf05a4c814___.c)
 *     wil::ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___ @ 0x103A7E6D (wil--ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int wil::ResultFromCaughtException()
{
  int result; // eax
  unsigned int v1; // [esp+0h] [ebp-8h]
  const char *v2; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]

  HIBYTE(v2) = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = ((int (__thiscall *)(wil::TraceLoggingProvider *, _DWORD, _DWORD, char *))g_pfnResultFromCaughtExceptionInternal)(
                   g_pfnResultFromCaughtExceptionInternal,
                   0,
                   0,
                   (char *)&v2 + 3),
        result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr((wil::details::in1diag3 *)"wil", (void *)0x8007023E, v1, v2, savedregs);
    __debugbreak();
  }
  return result;
}
