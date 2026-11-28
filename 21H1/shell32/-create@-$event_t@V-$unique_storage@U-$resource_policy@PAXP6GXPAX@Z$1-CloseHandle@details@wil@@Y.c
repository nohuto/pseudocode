/*
 * XREFs of ?create@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJW4EventOptions@2@PBGPAU_SECURITY_ATTRIBUTES@@PA_N@Z @ 0x699234E1
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x6998F704 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_enum_Windows--_ea_6998F704.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

int __thiscall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        _DWORD *this,
        char a2,
        LPCWSTR lpName,
        int a4,
        int a5)
{
  int v5; // esi
  HANDLE Event; // ebx
  wil::details *v9; // [esp+0h] [ebp-Ch]

  v5 = 0;
  Event = CreateEventExW(0, lpName, a2 & 3, 0x1F0003u);
  if ( !Event )
    return wil::details::GetLastErrorFailHr(v9);
  GetLastError();
  if ( *this )
    wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *this = Event;
  return v5;
}
