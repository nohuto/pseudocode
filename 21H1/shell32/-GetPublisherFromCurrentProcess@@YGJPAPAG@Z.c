/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69921320 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPublisherFromAppId@@YGJPBGPAPAG@Z @ 0x69993265 (-GetPublisherFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetPublisherFromExecutable@@YGJPBGPAPAG@Z @ 0x69993500 (-GetPublisherFromExecutable@@YGJPBGPAPAG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

int __thiscall GetPublisherFromCurrentProcess(int *this)
{
  void *PublisherFromAppId; // eax
  int PublisherFromExecutable; // esi
  void *v4; // eax
  int v6; // [esp-48h] [ebp-80h]
  int v7; // [esp-44h] [ebp-7Ch]
  int v8[16]; // [esp-40h] [ebp-78h] BYREF
  CallerIdentity *v9; // [esp+0h] [ebp-38h]
  unsigned __int16 **v10; // [esp+4h] [ebp-34h]
  unsigned __int16 **v11; // [esp+8h] [ebp-30h]
  HANDLE CurrentProcess; // [esp+18h] [ebp-20h] BYREF
  int v13; // [esp+1Ch] [ebp-1Ch] BYREF
  int v14; // [esp+20h] [ebp-18h] BYREF
  int v15[4]; // [esp+24h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  *this = 0;
  v14 = 0;
  v16 = 0;
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    &v14,
    0);
  GetCurrentProcess();
  if ( CallerIdentity::GetProcessAppId(v9, v10, v11) < 0 )
  {
    v15[0] = 0;
    LOBYTE(v16) = 1;
    v13 = 0;
    CurrentProcess = GetCurrentProcess();
    v4 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                   (void (__stdcall *)(LPVOID))v15,
                   v6,
                   v7,
                   (int)&off_6980FA58,
                   (int)&CurrentProcess,
                   (int)&v13,
                   v8[3],
                   v8[4],
                   v8[5],
                   v8[6],
                   v8[7],
                   v8[8],
                   v8[9],
                   v8[10],
                   v8[11],
                   v8[12],
                   v8[13],
                   (int)v8,
                   v8[15]);
    PublisherFromExecutable = (int)v4;
    if ( (int)v4 >= 0 )
    {
      PublisherFromExecutable = GetPublisherFromExecutable((const unsigned __int16 *)v9, v10);
      if ( PublisherFromExecutable >= 0 )
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v15);
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v4,
        (unsigned int)v9,
        (const char *)v10,
        (int)v11);
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v15);
    goto LABEL_10;
  }
  PublisherFromAppId = (void *)GetPublisherFromAppId(v14, this);
  PublisherFromExecutable = (int)PublisherFromAppId;
  if ( (int)PublisherFromAppId >= 0 )
  {
LABEL_9:
    PublisherFromExecutable = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    PublisherFromAppId,
    (unsigned int)v9,
    (const char *)v10,
    (int)v11);
LABEL_10:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v14);
  return PublisherFromExecutable;
}
