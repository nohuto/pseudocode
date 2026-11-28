/*
 * XREFs of ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1039EF06
 * Callers:
 *     _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::operator() @ 0x1014D399 (_lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_--operator().c)
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAE@XZ @ 0x1039E127 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAE@XZ.c)
 *     ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UAGKXZ @ 0x1039F400 (-Release@-$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UAGKXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(HSTRING *this)
{
  void *v2; // eax
  void *v3; // edi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *this )
  {
    v2 = (void *)WindowsDeleteString(*this);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        70,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v2,
        v10,
        v11,
        v12);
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
        75,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v5,
        v10,
        v11,
        v12);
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
        80,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v6,
        v10,
        v11,
        v12);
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
        85,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v7,
        v10,
        v11,
        v12);
      return v3;
    }
    this[3] = 0;
  }
  if ( this[4] )
  {
    v8 = (void *)WindowsDeleteString(this[4]);
    v3 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        90,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v8,
        v10,
        v11,
        v12);
      return v3;
    }
    this[4] = 0;
  }
  if ( this[7] )
  {
    v9 = (void *)WindowsDeleteString(this[7]);
    v3 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        95,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v9,
        v10,
        v11,
        v12);
      return v3;
    }
    this[7] = 0;
  }
  return 0;
}
