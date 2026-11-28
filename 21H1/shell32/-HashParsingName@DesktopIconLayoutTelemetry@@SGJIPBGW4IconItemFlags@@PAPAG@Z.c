/*
 * XREFs of ?HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z @ 0x699A76CC
 * Callers:
 *     ?WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z @ 0x69937860 (-WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x699509ED (-ToEncodedString@IconGridItemWorker@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGZZ @ 0x69987997 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     ?GetTypeForTracelogging@IconGridItem@@SGPBGPBGW4IconItemFlags@@@Z @ 0x699A71F8 (-GetTypeForTracelogging@IconGridItem@@SGPBGPBGW4IconItemFlags@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__fastcall DesktopIconLayoutTelemetry::HashParsingName(char a1, const WCHAR *a2, char a3, int *a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  int v12[4]; // [esp+10h] [ebp-10h] BYREF

  v12[0] = 0;
  *a4 = 0;
  v12[3] = 0;
  IconGridItem::GetTypeForTracelogging(a2, a3);
  v5 = (void *)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                 (int)v12,
                 (int)L"\"%zu_%ls\"",
                 a1 + 1);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v12[0];
    v6 = 0;
    v12[0] = 0;
    *a4 = v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
      v5,
      v9,
      v10,
      v11);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v12);
  return v6;
}
