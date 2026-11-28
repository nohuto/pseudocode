/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x102162F5
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UAGJPAE@Z @ 0x10214D30 (-IsShowContactCardSupported@CContactManagerBroker@@UAGJPAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10215500 (-ShowContactCard2@CContactManagerBroker@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@UR.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 */

int __fastcall CContactManagerBroker::_GetContactCardExperience(int a1, _DWORD *a2)
{
  void *v4; // eax
  int v5; // edi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  int v11; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  void *v13; // [esp+28h] [ebp-8h]
  int retaddr; // [esp+34h] [ebp+4h]

  v11 = 0;
  v13 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v4 = Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(v13, a1, &v11);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      623,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v4,
      v8,
      v9,
      v10);
  if ( v5 >= 0 )
  {
    v6 = v11;
    if ( v11 )
    {
      v6 = 0;
      *a2 = v11;
      v5 = 0;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      167,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (void *)v5,
      v8,
      v9,
      v10);
    v6 = v11;
  }
  if ( v6 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v5;
}
