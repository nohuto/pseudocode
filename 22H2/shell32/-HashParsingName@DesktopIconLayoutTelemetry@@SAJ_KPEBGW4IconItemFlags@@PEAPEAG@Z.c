/*
 * XREFs of ?HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGW4IconItemFlags@@PEAPEAG@Z @ 0x1800568A0
 * Callers:
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x18005676C (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 * Callees:
 *     ?GetTypeForTracelogging@IconGridItem@@SAPEBGPEBGW4IconItemFlags@@@Z @ 0x18005690C (-GetTypeForTracelogging@IconGridItem@@SAPEBGPEBGW4IconItemFlags@@@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800857B0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutTelemetry::HashParsingName(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 TypeForTracelogging; // rax
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rcx
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v11 = 0LL;
  TypeForTracelogging = IconGridItem::GetTypeForTracelogging(a2, a3);
  v7 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         &v11,
         L"\"%zu_%ls\"",
         a1 + 1,
         TypeForTracelogging);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v7,
      (int)v11);
    v9 = v11;
  }
  else
  {
    v9 = 0LL;
    *a4 = v11;
    v8 = 0;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
