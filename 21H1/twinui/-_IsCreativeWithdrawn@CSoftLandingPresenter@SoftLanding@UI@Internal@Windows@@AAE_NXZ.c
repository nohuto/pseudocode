/*
 * XREFs of ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE_NXZ @ 0x103A18F3
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

char __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  char v3; // bl
  void (__stdcall *v5)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v6[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = this + 58;
  AcquireSRWLockShared(this + 58);
  v3 = BYTE1(this[52].Ptr);
  v6[3] = 0;
  if ( v2 )
  {
    v5 = ReleaseSRWLockShared;
    v6[0] = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  return v3;
}
