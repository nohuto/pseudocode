/*
 * XREFs of ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011A38C
 * Callers:
 *     ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011A100 (--_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

void __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 8);
  if ( *v2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
