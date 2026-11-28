/*
 * XREFs of ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAppInfoForAssociation@@YGJPBGW4ASSOCSTR@@PAPAG@Z @ 0x69992C6C (-GetAppInfoForAssociation@@YGJPBGW4ASSOCSTR@@PAPAG@Z.c)
 *     ?GetPublisherFromAppId@@YGJPBGPAPAG@Z @ 0x69993265 (-GetPublisherFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetPublisherFromExecutable@@YGJPBGPAPAG@Z @ 0x69993500 (-GetPublisherFromExecutable@@YGJPBGPAPAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x699A54E0 (-IsVerbHandlerAppxPackaged@@YG_NPBG0@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall GetPublisherFromProgId(int a1, int *a2)
{
  int v2; // ebp
  void *PublisherFromExecutable; // esi
  int *v6; // ecx
  int *v8; // ecx
  void *AppInfoForAssociation; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-28h]
  enum ASSOCSTR v11; // [esp+0h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-24h]
  unsigned __int16 **v15; // [esp+4h] [ebp-24h]
  const char *v16; // [esp+4h] [ebp-24h]
  const char *v17; // [esp+4h] [ebp-24h]
  int v18; // [esp+8h] [ebp-20h]
  unsigned __int16 v19[2]; // [esp+10h] [ebp-18h] BYREF
  unsigned __int16 v20[2]; // [esp+14h] [ebp-14h] BYREF
  int v21; // [esp+24h] [ebp-4h]

  *a2 = 0;
  if ( !IsVerbHandlerAppxPackaged(v10, v14) )
  {
    *(_DWORD *)v19 = 0;
    v21 = 1;
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      v19,
      0);
    AppInfoForAssociation = (void *)GetAppInfoForAssociation(2, a1, 0, v2, v19, v11, v15);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( (int)AppInfoForAssociation >= 0 )
    {
      PublisherFromExecutable = (void *)GetPublisherFromExecutable(*(int *)v19, a2);
      if ( (int)PublisherFromExecutable >= 0 )
      {
        v8 = (int *)v19;
        goto LABEL_12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        AppInfoForAssociation,
        v13,
        v17,
        v18);
    }
    v6 = (int *)v19;
    goto LABEL_5;
  }
  *(_DWORD *)v20 = 0;
  v21 = 0;
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    v20,
    0);
  PublisherFromExecutable = (void *)GetAppInfoForAssociation(21, a1, 0, v2, v20, v11, v15);
  if ( (int)PublisherFromExecutable < 0
    || (PublisherFromExecutable = (void *)GetPublisherFromAppId(*(int *)v20, a2), (int)PublisherFromExecutable < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      PublisherFromExecutable,
      v12,
      v16,
      v18);
    v6 = (int *)v20;
LABEL_5:
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v6);
    return PublisherFromExecutable;
  }
  v8 = (int *)v20;
LABEL_12:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v8);
  return 0;
}
