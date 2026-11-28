/*
 * XREFs of ?GetIdentityInfo@ApplicationIdentityInfo@@UAGJPAPAG0@Z @ 0x101E2DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x10114A78 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall ApplicationIdentityInfo::GetIdentityInfo(HSTRING *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  WCHAR *StringRawBuffer; // eax
  WCHAR *v4; // eax
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // eax
  void (__stdcall *v7)(LPVOID); // esi
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-28h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-24h] BYREF
  void (__stdcall *v11)(LPVOID); // [esp+18h] [ebp-20h] BYREF
  unsigned __int16 *v12; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned __int16 *v13; // [esp+20h] [ebp-18h] BYREF
  unsigned __int16 *v14; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v15 = 0;
  *a2 = 0;
  *a3 = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[8], 0);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v13,
    StringRawBuffer,
    0xFFFFFFFF);
  LOBYTE(v15) = 1;
  v4 = (WCHAR *)WindowsGetStringRawBuffer(this[10], 0);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v14,
    v4,
    0xFFFFFFFF);
  v5 = v13;
  v13 = 0;
  *a2 = v5;
  v6 = v14;
  v14 = 0;
  *a3 = v6;
  LOBYTE(v15) = 1;
  if ( v14 )
  {
    v12 = v14;
    v7 = CoTaskMemFree;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  else
  {
    v7 = CoTaskMemFree;
  }
  LOBYTE(v15) = 0;
  if ( v13 )
  {
    v10 = v13;
    v9 = v7;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return 0;
}
