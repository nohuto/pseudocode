/*
 * XREFs of ?GetWeakWindowAppId@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100D8DC3
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CallerIdentity::GetWeakWindowAppId(HWND a1, _DWORD *a2)
{
  ATOM PropW; // ax
  UINT AtomNameW; // eax
  const char *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-210h]
  const char *v8; // [esp+4h] [ebp-20Ch] BYREF
  int Buffer[129]; // [esp+8h] [ebp-208h] BYREF

  *a2 = 0;
  PropW = (unsigned __int16)GetPropW(a1, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5");
  if ( !PropW )
    return 0;
  AtomNameW = GlobalGetAtomNameW(PropW, (LPWSTR)Buffer, 256);
  if ( !AtomNameW )
    return 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v8,
    Buffer,
    AtomNameW);
  v5 = v8;
  *a2 = v8;
  if ( v5 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
    (void *)0x8007000E,
    v7,
    v8,
    Buffer[0]);
  return -2147024882;
}
