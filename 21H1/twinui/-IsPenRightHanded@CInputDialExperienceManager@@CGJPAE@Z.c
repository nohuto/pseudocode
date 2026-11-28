/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CGJPAE@Z @ 0x1028EE0B
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UAEJXZ @ 0x1028E2B0 (-AnimateIn@CInputDialExperienceManager@@UAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?IsUiLanguageRtl@@YG_NXZ @ 0x1028EE91 (-IsUiLanguageRtl@@YG_NXZ.c)
 */

int __thiscall CInputDialExperienceManager::IsPenRightHanded(bool *this)
{
  void *v3; // [esp+0h] [ebp-24h]
  unsigned int v4; // [esp+4h] [ebp-20h]
  const char *v5; // [esp+8h] [ebp-1Ch]
  _DWORD pvParam[5]; // [esp+10h] [ebp-14h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  *this = 1;
  pvParam[0] = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, pvParam, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3,
             v4,
             v5);
  pvParam[4] = 0;
  *this = pvParam[0] == 1;
  if ( IsUiLanguageRtl() )
    *this = !*this;
  return 0;
}
