/*
 * XREFs of ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7183
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A72B4 (-IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV-$unique_any_t@V-$unique_storage@U-$resource.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct IconGridItem *a2,
        unsigned int a3)
{
  void *v4; // eax
  _DWORD *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  int v9; // [esp+10h] [ebp-18h] BYREF
  int v10[5]; // [esp+14h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  v4 = (void *)IconGridItemArrayToString(v10);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
      v4,
      v6,
      v7,
      v8);
  v5 = (_DWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *v5 > 5u )
  {
    v9 = v10[0];
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (int)v5,
      (int)&word_698742BA,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      (int)v5,
      (int)&v9);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v10);
}
