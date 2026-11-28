/*
 * XREFs of ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x10114A78
 * Callers:
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QAEJPBGABU_GUID@@@Z @ 0x10114999 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QAEJPBGABU_GUID@@@Z.c)
 *     ?GetIdentityInfo@ApplicationIdentityInfo@@UAGJPAPAG0@Z @ 0x101E2DB0 (-GetIdentityInfo@ApplicationIdentityInfo@@UAGJPAPAG0@Z.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x101E331B (-GetProcessPath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C3C (-_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _DWORD *a1,
        _WORD *a2,
        unsigned int a3)
{
  void *v5; // [esp+0h] [ebp-24h]
  unsigned int v6; // [esp+4h] [ebp-20h]
  const char *v7; // [esp+8h] [ebp-1Ch]

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    a2,
    a3);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5,
      v6,
      v7);
    __debugbreak();
  }
  return a1;
}
