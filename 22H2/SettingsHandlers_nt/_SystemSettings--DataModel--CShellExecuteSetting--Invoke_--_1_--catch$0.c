/*
 * XREFs of _SystemSettings::DataModel::CShellExecuteSetting::Invoke_::_1_::catch$0 @ 0x180237D81
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0xB90,
                            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return 0LL;
}
