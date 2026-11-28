/*
 * XREFs of ?ToString@IconGridItem@@QBEJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7625
 * Callers:
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABUIconGridItem@@@Z @ 0x699A7216 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABU.c)
 *     ?IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A72B4 (-IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV-$unique_any_t@V-$unique_storage@U-$resource.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A780D (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A787F (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z @ 0x699A78F1 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A7974 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGZZ @ 0x69987997 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     ?GetTypeForTracelogging@IconGridItem@@SGPBGPBGW4IconItemFlags@@@Z @ 0x699A71F8 (-GetTypeForTracelogging@IconGridItem@@SGPBGPBGW4IconItemFlags@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall IconGridItem::ToString(const WCHAR **this, int a2)
{
  void *v3; // eax
  int v4; // esi
  char TypeForTracelogging; // al
  double v7; // [esp+0h] [ebp-40h]
  unsigned int v8; // [esp+14h] [ebp-2Ch]
  const char *v9; // [esp+18h] [ebp-28h]
  int v10; // [esp+1Ch] [ebp-24h]
  int v11[5]; // [esp+2Ch] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v7 = *(float *)this;
  v3 = (void *)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                 (int)v11,
                 (int)L"{ \"1_x\": %3.3f, \"2_y\":%3.3f, \"3_monitorIndex\": %d }",
                 SLOBYTE(v7));
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    TypeForTracelogging = (unsigned __int8)IconGridItem::GetTypeForTracelogging(this[3], (char)this[4]);
    v4 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
           a2,
           (int)L"{ \"1_name\": \"%ls\", \"2_isV2\": %ls, \"3_isPublic\":%ls, \"4_position\":%ls }",
           TypeForTracelogging);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
      v3,
      v8,
      v9,
      v10);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v11);
  return v4;
}
