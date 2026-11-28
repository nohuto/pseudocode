/*
 * XREFs of ??R_lambda_15a7064a1662016954755a617f9b32d6_@@QBEJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z @ 0x10132611
 * Callers:
 *     ??R?$__func@V_lambda_15a7064a1662016954755a617f9b32d6_@@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@__function@wistd@@UAEJ$$QAPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@$$QA_N$$QAPA_N@Z @ 0x101326A0 (--R-$__func@V_lambda_15a7064a1662016954755a617f9b32d6_@@$$A6GJPBVExtensionRegistration@Details@P.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$EvaluatingRegistration@AAPAGAA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXAAPAGAA_N@Z @ 0x102139D4 (--$EvaluatingRegistration@AAPAGAA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensions.c)
 */

void *__thiscall _lambda_15a7064a1662016954755a617f9b32d6_::operator()(_DWORD *this, int a2, int a3, char *a4)
{
  void *v5; // eax
  void *v6; // esi
  char v8; // bl
  char v9; // cl
  unsigned int v10; // [esp+0h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  char v13; // [esp+Fh] [ebp-1h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v5 = (void *)(*(int (__thiscall **)(int, _DWORD, _DWORD))(*(_DWORD *)a2 + 16))(
                 a2,
                 *(_DWORD *)*this,
                 *(_DWORD *)this[1]);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v8 = (*(int (__thiscall **)(int))(*(_DWORD *)a2 + 8))(a2);
    v13 = v8;
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
      *this,
      &v13);
    if ( v8 )
    {
      v9 = 0;
      *(_BYTE *)this[3] = 1;
    }
    else
    {
      v9 = 1;
      ++*(_DWORD *)this[4];
    }
    *a4 = v9;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      420,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v5,
      v10,
      v11,
      v12);
    return v6;
  }
}
