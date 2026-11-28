/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A21C1
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x103A1CBA (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToas.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QAEJABU_GUID@@PAPAX@Z @ 0x1039736A (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // ebx
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+10h] [ebp-18h] BYREF
  RTL_SRWLOCK *v12; // [esp+14h] [ebp-14h] BYREF
  void *v13[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = this + 60;
  AcquireSRWLockExclusive(this + 60);
  v13[0] = 0;
  if ( this[46].Ptr )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
    if ( Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
           (Microsoft::WRL::AgileRef *)&this[46],
           v3,
           v13) >= 0 )
    {
      v4 = v13[0];
      if ( v13[0] )
      {
        if ( *(_QWORD *)&this[40].Ptr )
        {
          v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, PVOID, PVOID))(*(_DWORD *)v13[0] + 48))(
                         *(_DWORD *)(*(_DWORD *)v13[0] + 48),
                         v13[0],
                         this[40].Ptr,
                         this[41].Ptr);
          if ( (int)v5 < 0 )
          {
            v6 = 590;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              v6,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              v5,
              v8,
              v9,
              v10);
            goto LABEL_17;
          }
          this[40].Ptr = 0;
          this[41].Ptr = 0;
          v4 = v13[0];
        }
        if ( *(_QWORD *)&this[42].Ptr )
        {
          v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, PVOID, PVOID))(*(_DWORD *)v4 + 40))(
                         *(_DWORD *)(*(_DWORD *)v4 + 40),
                         v4,
                         this[42].Ptr,
                         this[43].Ptr);
          if ( (int)v5 < 0 )
          {
            v6 = 595;
            goto LABEL_15;
          }
          this[42].Ptr = 0;
          this[43].Ptr = 0;
          v4 = v13[0];
        }
        if ( *(_QWORD *)&this[44].Ptr )
        {
          v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, PVOID, PVOID))(*(_DWORD *)v4 + 56))(
                         *(_DWORD *)(*(_DWORD *)v4 + 56),
                         v4,
                         this[44].Ptr,
                         this[45].Ptr);
          if ( (int)v5 < 0 )
          {
            v6 = 600;
            goto LABEL_15;
          }
        }
      }
    }
  }
  this[40].Ptr = 0;
  this[41].Ptr = 0;
  this[42].Ptr = 0;
  this[43].Ptr = 0;
  this[44].Ptr = 0;
  this[45].Ptr = 0;
  v5 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  v13[3] = 0;
  if ( v2 )
  {
    v11 = ReleaseSRWLockExclusive;
    v12 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return v5;
}
