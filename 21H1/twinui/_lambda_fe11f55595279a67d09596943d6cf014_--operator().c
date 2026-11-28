/*
 * XREFs of _lambda_fe11f55595279a67d09596943d6cf014_::operator() @ 0x103BF548
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___ @ 0x103BF3FD (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_fe1.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHSTRING__@@XZ @ 0x10134780 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDele.c)
 */

bool __thiscall lambda_fe11f55595279a67d09596943d6cf014_::operator()(const wchar_t ***this, int a2)
{
  bool v2; // bl
  _DWORD *v3; // eax
  const wchar_t *StringRawBuffer; // eax
  HRESULT (__stdcall *v6)(HSTRING); // [esp+10h] [ebp-1Ch] BYREF
  const wchar_t ***v7; // [esp+14h] [ebp-18h] BYREF
  unsigned int v8; // [esp+18h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v7 = this;
  v2 = 0;
  string[0] = 0;
  v10 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 44))(
         *(_DWORD *)(*(_DWORD *)a2 + 44),
         a2,
         &v8) >= 0
    && v8 <= 1 )
  {
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(string);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, v3) >= 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string[0], 0);
      v2 = __wcsicmp(**v7, StringRawBuffer) == 0;
    }
  }
  v10 = 1;
  if ( string[0] )
  {
    v7 = (const wchar_t ***)string[0];
    v6 = WindowsDeleteString;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  return v2;
}
