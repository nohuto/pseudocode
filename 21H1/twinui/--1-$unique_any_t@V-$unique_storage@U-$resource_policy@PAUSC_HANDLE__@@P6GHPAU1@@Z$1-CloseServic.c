/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUSC_HANDLE__@@P6GHPAU1@@Z$1?CloseServiceHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1012FF96
 * Callers:
 *     ?IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z @ 0x1013057E (-IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

BOOL __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (__stdcall *)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned int,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (__stdcall *)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned int,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>(
        SC_HANDLE *this)
{
  BOOL result; // eax

  if ( *this )
    return CloseServiceHandle(*this);
  return result;
}
