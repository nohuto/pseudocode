/*
 * XREFs of _Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege_::_1_::catch$0 @ 0x1802C2C6A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015B6D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x51,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
                           a4);
  return 0LL;
}
