/*
 * XREFs of ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAPAUHSTRING__@@QAU6@@Z @ 0x1039B376
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(HSTRING *a1, HSTRING a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v4 = (void *)WindowsDeleteString(*a1);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      56,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      v4,
      v8,
      v9,
      v10);
    return v5;
  }
  v7 = (void *)WindowsDuplicateString(a2, a1);
  v5 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      v7,
      v8,
      v9,
      v10);
    return v5;
  }
  return 0;
}
