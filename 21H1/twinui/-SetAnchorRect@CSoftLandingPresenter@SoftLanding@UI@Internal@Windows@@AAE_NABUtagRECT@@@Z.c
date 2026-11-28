/*
 * XREFs of ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z @ 0x1039F6A3
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

bool __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(
        RTL_SRWLOCK *this,
        const struct tagRECT *lprc1)
{
  RTL_SRWLOCK *v3; // edi
  tagRECT *v4; // esi
  bool v5; // bl
  void (__stdcall *v7)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v8[4]; // [esp+14h] [ebp-10h] BYREF

  v3 = this + 58;
  AcquireSRWLockExclusive(this + 58);
  v4 = (tagRECT *)&this[53];
  v5 = !EqualRect(lprc1, v4) && CopyRect(v4, lprc1);
  v8[3] = 0;
  if ( v3 )
  {
    v7 = ReleaseSRWLockExclusive;
    v8[0] = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v8);
  }
  return v5;
}
