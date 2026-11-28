/*
 * XREFs of ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x103975CE
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAE@XZ @ 0x103966E0 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAE@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification(HSTRING *this)
{
  void *v2; // eax
  void *v3; // edi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *this )
  {
    v2 = (void *)WindowsDeleteString(*this);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        81,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
        v2,
        v8,
        v9,
        v10);
      return v3;
    }
    *this = 0;
  }
  if ( this[1] )
  {
    v5 = (void *)WindowsDeleteString(this[1]);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        86,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
        v5,
        v8,
        v9,
        v10);
      return v3;
    }
    this[1] = 0;
  }
  if ( this[2] )
  {
    v6 = (void *)WindowsDeleteString(this[2]);
    v3 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        91,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
        v6,
        v8,
        v9,
        v10);
      return v3;
    }
    this[2] = 0;
  }
  if ( this[3] )
  {
    v7 = (void *)WindowsDeleteString(this[3]);
    v3 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        96,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
        v7,
        v8,
        v9,
        v10);
      return v3;
    }
    this[3] = 0;
  }
  return 0;
}
