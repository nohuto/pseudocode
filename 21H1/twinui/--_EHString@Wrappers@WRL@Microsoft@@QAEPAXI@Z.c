/*
 * XREFs of ??_EHString@Wrappers@WRL@Microsoft@@QAEPAXI@Z @ 0x100AE285
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___::_ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___ @ 0x102AAFA4 (wil--details--ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___--_ScopeExitFn__lambda_c69a.c)
 * Callees:
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall Microsoft::WRL::Wrappers::HString::`vector deleting destructor'(
        Microsoft::WRL::Wrappers::HString *this,
        unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    this,
    4u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
  operator delete(v2);
  return v2;
}
