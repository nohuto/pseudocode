/*
 * XREFs of ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UAGKXZ @ 0x1039F400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1039EF06 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_.c)
 */

signed __int32 __stdcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::Release(
        int a1)
{
  signed __int32 v1; // edi
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 36));
  if ( !v1 && a1 )
  {
    v2 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((HSTRING *)(a1 + 4));
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        v2,
        v4,
        v5,
        savedregs);
    operator delete((void *)a1);
  }
  return v1;
}
