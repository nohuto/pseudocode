/*
 * XREFs of ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPBG@Z @ 0x10399977
 * Callers:
 *     _lambda_16c774fa3f7da62d32db61bb649dcdb6_::operator() @ 0x1014B6EE (_lambda_16c774fa3f7da62d32db61bb649dcdb6_--operator().c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const unsigned __int16 *a2)
{
  int v2; // esi
  int v3; // eax
  void *v4; // eax
  void *v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-2Ch]
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-28h]
  const wchar_t *v11; // [esp+8h] [ebp-24h] BYREF
  HSTRING_HEADER v12; // [esp+Ch] [ebp-20h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v2 = *((_DWORD *)this + 19);
  v11 = L"failed";
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (PCWSTR *)&v11, L"failed", v7, v9);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 32))(
                 *(_DWORD *)(*(_DWORD *)v2 + 32),
                 v2,
                 *(_DWORD *)(v3 + 20));
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    481,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v4,
    v8,
    v10,
    (int)v11);
  return v5;
}
