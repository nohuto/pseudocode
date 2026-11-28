/*
 * XREFs of _CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch$10 @ 0x180237CE8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 2152),
                           (void *)0x9A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           a4);
  return 0LL;
}
