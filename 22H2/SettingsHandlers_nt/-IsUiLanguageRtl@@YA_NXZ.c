/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x1801903C0
 * Callers:
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180194000 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180044CD0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006072C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180226458 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  BOOL UserPreferredUILanguages; // eax
  const char *v1; // r9
  wil::details::in1diag3 *v2; // rcx
  WCHAR *v3; // rbx
  const char *v4; // r9
  const char *v5; // r9
  bool v6; // di
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *LCData; // [rsp+38h] [rbp+10h] BYREF
  ULONG pulNumLanguages; // [rsp+40h] [rbp+18h] BYREF

  pcchLanguagesBuffer = 0;
  UserPreferredUILanguages = GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer);
  v2 = retaddr;
  if ( !UserPreferredUILanguages )
  {
LABEL_9:
    wil::details::in1diag3::Throw_GetLastError(
      v2,
      (void *)0x19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v1);
    JUMPOUT(0x1801904CALL);
  }
  v3 = (WCHAR *)operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  LCData = v3;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, v3, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v4);
    goto LABEL_9;
  }
  LODWORD(LCData) = 0;
  if ( !GetLocaleInfoEx(v3, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x35,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v5);
  v6 = (_DWORD)LCData == 1;
  if ( v3 )
    operator delete(v3);
  return v6;
}
