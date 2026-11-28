/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x101E331B
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x10114A78 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E2E88 (-GetManifestedExecutable@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3175 (-GetPackagePath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

HSTRING *__thiscall ApplicationIdentityInfo::GetProcessPath(int this, HSTRING *a2, PCWSTR pszPathIn)
{
  bool v4; // zf
  HRESULT v5; // eax
  const WCHAR *StringRawBuffer; // edi
  HSTRING *ManifestedExecutable; // edi
  HSTRING v8; // esi
  HSTRING v9; // eax
  const WCHAR *v10; // ecx
  unsigned int v12; // esi
  HRESULT v13; // eax
  void *v14; // ecx
  HRESULT v15; // eax
  void *v17; // [esp-4h] [ebp-44h]
  const WCHAR *v18; // [esp+0h] [ebp-40h]
  const char *v19; // [esp+4h] [ebp-3Ch]
  int v20; // [esp+8h] [ebp-38h]
  int v21; // [esp+10h] [ebp-30h] BYREF
  PWSTR v22; // [esp+14h] [ebp-2Ch] BYREF
  int v23; // [esp+18h] [ebp-28h] BYREF
  int v24; // [esp+1Ch] [ebp-24h]
  UINT32 length; // [esp+20h] [ebp-20h] BYREF
  HSTRING string; // [esp+24h] [ebp-1Ch] BYREF
  HSTRING v27; // [esp+28h] [ebp-18h] BYREF
  PWSTR pszPathOut; // [esp+2Ch] [ebp-14h] BYREF
  HSTRING v29; // [esp+30h] [ebp-10h]
  int v30; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v24 = 0;
  *a2 = 0;
  v30 = 0;
  v4 = (*(_BYTE *)(this + 72) & 6) == 0;
  v24 = 1;
  if ( !v4 )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, &pszPathIn, v21);
    if ( v5 >= 0 )
      return a2;
    v14 = retaddr;
    v17 = (void *)v5;
LABEL_17:
    wil::details::in1diag3::_Throw_Hr(
      v14,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v17,
      (unsigned int)v18,
      v19,
      v20);
    __debugbreak();
  }
  ApplicationIdentityInfo::GetPackagePath((_DWORD *)this, &v27);
  v30 = 2;
  StringRawBuffer = pszPathIn;
  v29 = 0;
  if ( !pszPathIn )
  {
    ManifestedExecutable = ApplicationIdentityInfo::GetManifestedExecutable((_DWORD *)this, &string);
    LOBYTE(v30) = 3;
    WindowsDeleteString(0);
    v29 = *ManifestedExecutable;
    v8 = v29;
    *ManifestedExecutable = 0;
    LOBYTE(v30) = 2;
    WindowsDeleteString(string);
    string = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(v8, 0);
  }
  length = 0;
  v9 = (HSTRING)WindowsGetStringRawBuffer(v27, &length);
  v10 = StringRawBuffer;
  string = v9;
  while ( *v10++ )
    ;
  v12 = v10 - (StringRawBuffer + 1) + length + 2;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPathOut,
    0,
    v12);
  v24 = 3;
  LOBYTE(v30) = 4;
  v13 = PathCchCombine(pszPathOut, __PAIR64__((unsigned int)string, v12), StringRawBuffer, v18);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v17 = (void *)v13;
    goto LABEL_17;
  }
  v23 = (int)pszPathOut;
  v15 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, (const WCHAR **)&v23, v21);
  v14 = retaddr;
  if ( v15 < 0 )
  {
    v17 = (void *)v15;
    goto LABEL_17;
  }
  LOBYTE(v30) = 2;
  if ( pszPathOut )
  {
    v22 = pszPathOut;
    v21 = (int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
  }
  LOBYTE(v30) = 1;
  WindowsDeleteString(v29);
  LOBYTE(v30) = 0;
  v29 = 0;
  WindowsDeleteString(v27);
  v27 = 0;
  return a2;
}
