/*
 * XREFs of ?IsUiLanguageRtl@@YG_NXZ @ 0x1028EE91
 * Callers:
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CGJPAE@Z @ 0x1028EE0B (-IsPenRightHanded@CInputDialExperienceManager@@CGJPAE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXI@Z @ 0x1012763F (--_U@YAPAXI@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

bool __stdcall IsUiLanguageRtl()
{
  WCHAR *v0; // esi
  bool v1; // bl
  void *v3; // [esp+0h] [ebp-2Ch]
  unsigned int v4; // [esp+4h] [ebp-28h]
  const char *v5; // [esp+8h] [ebp-24h]
  ULONG pulNumLanguages; // [esp+14h] [ebp-18h] BYREF
  WCHAR LCData[2]; // [esp+18h] [ebp-14h] BYREF
  ULONG pcchLanguagesBuffer[4]; // [esp+1Ch] [ebp-10h] BYREF
  void *retaddr; // [esp+30h] [ebp+4h]

  pcchLanguagesBuffer[0] = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0, pcchLanguagesBuffer) )
    goto LABEL_3;
  do
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v3,
      v4,
      v5);
LABEL_3:
    v0 = (WCHAR *)operator new[](2 * pcchLanguagesBuffer[0]);
    pcchLanguagesBuffer[3] = 0;
  }
  while ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, v0, pcchLanguagesBuffer) );
  *(_DWORD *)LCData = 0;
  if ( !GetLocaleInfoEx(v0, 0x20000070u, LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v3,
      v4,
      v5);
  v1 = *(_DWORD *)LCData == 1;
  operator delete[](v0);
  return v1;
}
