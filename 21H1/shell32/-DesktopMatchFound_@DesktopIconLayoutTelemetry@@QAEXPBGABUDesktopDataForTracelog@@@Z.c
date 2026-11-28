/*
 * XREFs of ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QAEXPBGABUDesktopDataForTracelog@@@Z @ 0x69D0DA61
 * Callers:
 *     ??$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDesktopDataForTracelog@@@Z @ 0x69D0D916 (--$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDes.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU_tlgWrapperPtrSize@@4ABU?$_tlgWrapperArray@$03@@@Z @ 0x69D0D94F (--$Write@U-$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTem.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DesktopMatchFound_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2,
        const struct DesktopDataForTracelog *a3)
{
  _DWORD *v3; // edi
  int v4; // ecx
  const WCHAR *v5[2]; // [esp+Ch] [ebp-2Ch] BYREF
  const WCHAR *v6[2]; // [esp+14h] [ebp-24h] BYREF
  int v7; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned __int16 v8; // [esp+20h] [ebp-18h]
  const WCHAR *v9; // [esp+24h] [ebp-14h] BYREF
  const WCHAR *v10; // [esp+28h] [ebp-10h] BYREF
  const WCHAR *not_null; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned __int16 v12; // [esp+30h] [ebp-8h] BYREF

  v12 = *((_WORD *)a3 + 4);
  v3 = (_DWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *v3 > 5u )
  {
    v7 = *((_DWORD *)a3 + 5);
    v6[0] = *((const WCHAR **)a3 + 4);
    v6[1] = (const WCHAR *)(16 * v12);
    v8 = v12;
    v5[0] = &v12;
    v5[1] = (const WCHAR *)2;
    not_null = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a3 + 1);
    v10 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a3);
    v9 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (int)v3,
      (unsigned __int8 *)byte_6987486D,
      v4,
      v4,
      &v9,
      &v10,
      &not_null,
      v5,
      v6,
      (int)&v7);
  }
}
