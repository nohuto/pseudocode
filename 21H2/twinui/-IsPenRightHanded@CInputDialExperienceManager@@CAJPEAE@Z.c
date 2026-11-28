/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x1802681C4
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180267290 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18026827C (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::IsPenRightHanded(bool *a1)
{
  const char *v3; // r9
  __int64 result; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvParam; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 1;
  pvParam = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &pvParam, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x588,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
  *a1 = pvParam == 1;
  try
  {
    if ( IsUiLanguageRtl() )
      *a1 = !*a1;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x594,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                           v5);
  }
  return result;
}
