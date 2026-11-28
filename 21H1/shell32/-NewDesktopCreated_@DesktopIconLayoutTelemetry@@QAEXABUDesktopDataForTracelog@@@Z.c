/*
 * XREFs of ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6997AC4D
 * Callers:
 *     ??$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x6997AC19 (--$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataFo.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU_tlgWrapperPtrSize@@4ABU?$_tlgWrapperArray@$03@@@Z @ 0x6997ACEA (--$Write@U-$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTempla.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DesktopIconLayoutTelemetry::NewDesktopCreated_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  _DWORD *v2; // edi
  int v3; // ecx
  int v4[2]; // [esp+8h] [ebp-2Ch] BYREF
  int v5[2]; // [esp+10h] [ebp-24h] BYREF
  int v6; // [esp+18h] [ebp-1Ch] BYREF
  unsigned __int16 v7; // [esp+1Ch] [ebp-18h]
  int v8; // [esp+20h] [ebp-14h] BYREF
  int not_null; // [esp+24h] [ebp-10h] BYREF
  unsigned __int16 v10; // [esp+28h] [ebp-Ch] BYREF

  v10 = *((_WORD *)a2 + 4);
  v2 = (_DWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *v2 > 5u )
  {
    v6 = *((_DWORD *)a2 + 5);
    v5[0] = *((_DWORD *)a2 + 4);
    v5[1] = 16 * v10;
    v7 = v10;
    v4[0] = (int)&v10;
    v4[1] = 2;
    not_null = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2 + 1);
    v8 = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (int)v2,
      v3,
      v3,
      (int)&v8,
      (int)&not_null,
      (int)v4,
      (int)v5,
      (int)&v6);
  }
}
