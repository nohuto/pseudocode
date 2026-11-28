/*
 * XREFs of ??R_lambda_ea9c313ec62d4c8bad6e250315b920c9_@@QBEJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z @ 0x10132711
 * Callers:
 *     ??R?$__func@V_lambda_ea9c313ec62d4c8bad6e250315b920c9_@@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@__function@wistd@@UAEJ$$QAPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@$$QA_N$$QAPA_N@Z @ 0x101327F0 (--R-$__func@V_lambda_ea9c313ec62d4c8bad6e250315b920c9_@@$$A6GJPBVExtensionRegistration@Details@P.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$EvaluatedRegistration@AAY0IA@GAAPAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXAAY0IA@GAAPAG@Z @ 0x102167A4 (--$EvaluatedRegistration@AAY0IA@GAAPAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensio.c)
 */

void *__thiscall _lambda_ea9c313ec62d4c8bad6e250315b920c9_::operator()(int this, int a2, char a3, _BYTE *a4)
{
  void *v5; // esi
  const WCHAR *StringRawBuffer; // eax
  unsigned int v8; // [esp+0h] [ebp-114h]
  const char *v9; // [esp+4h] [ebp-110h]
  int v10; // [esp+8h] [ebp-10Ch]
  WCHAR String1[128]; // [esp+10h] [ebp-104h] BYREF
  int retaddr; // [esp+118h] [ebp+4h]

  *a4 = 1;
  v5 = (void *)(*(int (__thiscall **)(int, WCHAR *, int))(*(_DWORD *)a2 + 12))(a2, String1, 128);
  if ( (int)v5 < 0 )
    goto LABEL_2;
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)this, 0);
  if ( CompareStringOrdinal(String1, -1, StringRawBuffer, -1, 0) == 2 )
  {
    v5 = (void *)(*(int (__thiscall **)(int, _DWORD, _DWORD))(*(_DWORD *)a2 + 16))(
                   a2,
                   **(_DWORD **)(this + 4),
                   **(_DWORD **)(this + 8));
    if ( (int)v5 < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        461,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        v5,
        v8,
        v9,
        v10);
      return v5;
    }
    if ( a3 )
      *a4 = 0;
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::EvaluatedRegistration<unsigned short (&)[128],unsigned short * &>(
    String1,
    *(_DWORD *)(this + 4));
  return 0;
}
