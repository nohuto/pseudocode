/*
 * XREFs of ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 * Callees:
 *     ?Release@CShellExecute@@UAGKXZ @ 0x69905400 (-Release@CShellExecute@@UAGKXZ.c)
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??0NULLABLESTRING@@QAE@XZ @ 0x699239F0 (--0NULLABLESTRING@@QAE@XZ.c)
 *     ?Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954CEC (-Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z @ 0x69954D6B (--0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _IsQueryWin32SubsystemHostPresent@0 @ 0x6997EA69 (_IsQueryWin32SubsystemHostPresent@0.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69983CAA (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A372E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDelete.c)
 */

unsigned int __thiscall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *this)
{
  struct IUnknown *hInstApp; // edi
  int Win32SubsystemHost; // eax
  CShellExecute *v4; // eax
  CShellExecute *v5; // edi
  unsigned int v6; // ebx
  ULONG fMask; // [esp+18h] [ebp-20h]
  const WCHAR *lpClass; // [esp+1Ch] [ebp-1Ch]
  HSTRING string[4]; // [esp+24h] [ebp-14h] BYREF
  int v11; // [esp+34h] [ebp-4h]

  fMask = this->fMask;
  if ( (fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)this->hInstApp;
  else
    hInstApp = 0;
  lpClass = this->lpClass;
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)string);
  v11 = 0;
  if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( Win32SubsystemHost == 1 )
  {
    ResolveHostShellExecute(string);
    if ( (unsigned __int8)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool(string) )
    {
      this->fMask |= 1u;
      this->lpClass = WindowsGetStringRawBuffer(string[0], 0);
    }
  }
  v4 = (CShellExecute *)operator new(0xA0u, (const struct std::nothrow_t *)&std::nothrow);
  LOBYTE(v11) = 1;
  if ( v4 )
    v5 = CShellExecute::CShellExecute(v4, hInstApp, 0);
  else
    v5 = 0;
  LOBYTE(v11) = 0;
  if ( v5 )
  {
    CShellExecute::ExecuteNormal(v5, this);
    v6 = CShellExecute::Finalize(v5, this);
    CShellExecute::Release(v5);
  }
  else
  {
    this->hInstApp = (HINSTANCE)8;
    v6 = 14;
  }
  this->lpClass = lpClass;
  this->fMask = fMask;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(string);
  return v6;
}
