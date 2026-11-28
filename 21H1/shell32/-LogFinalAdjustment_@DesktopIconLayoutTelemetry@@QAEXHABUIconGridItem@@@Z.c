/*
 * XREFs of ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z @ 0x699A78F1
 * Callers:
 *     ??$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridItemWorker@@@Z @ 0x699A777D (--$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridIt.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ToString@IconGridItem@@QBEJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7625 (-ToString@IconGridItem@@QBEJAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3@Z @ 0x69AB6E21 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EV.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogFinalAdjustment_(
        DesktopIconLayoutTelemetry *this,
        int a2,
        const WCHAR **a3)
{
  void *v3; // eax
  _DWORD *v4; // esi
  int v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  int v9; // [esp+14h] [ebp-1Ch] BYREF
  int not_null; // [esp+18h] [ebp-18h] BYREF
  const WCHAR *v11[5]; // [esp+1Ch] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v3 = (void *)IconGridItem::ToString(a3, (int)v11);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
      v3,
      v6,
      v7,
      v8);
  v4 = (_DWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *v4 > 5u )
  {
    not_null = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(v11);
    v9 = (int)off_6981F8CC[a2];
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (int)v4,
      0,
      v5,
      (int)&v9,
      (int)&not_null);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v11);
}
