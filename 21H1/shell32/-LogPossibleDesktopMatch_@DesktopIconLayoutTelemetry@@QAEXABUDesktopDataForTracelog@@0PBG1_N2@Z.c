/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z @ 0x6997A483
 * Callers:
 *     ??$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@0$$QAPBG1AB_N2@Z @ 0x6997A431 (--$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@433ABU_tlgWrapperPtrSize@@5ABU?$_tlgWrapperArray@$03@@33556@Z @ 0x6997A5B3 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U-$_tlgWr.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@433ABU_tlgWrapperPtrSize@@5ABU?$_tlgWrapperArray@$03@@@Z @ 0x69D0DC6F (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@_ea_69D0DC6F.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        bool a7)
{
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  _DWORD v10[2]; // [esp+Ch] [ebp-5Ch] BYREF
  _DWORD v11[2]; // [esp+14h] [ebp-54h] BYREF
  int v12; // [esp+1Ch] [ebp-4Ch] BYREF
  unsigned __int16 v13; // [esp+20h] [ebp-48h]
  const WCHAR *v14; // [esp+24h] [ebp-44h] BYREF
  const WCHAR *not_null; // [esp+28h] [ebp-40h] BYREF
  unsigned __int16 *v16; // [esp+2Ch] [ebp-3Ch] BYREF
  int v17; // [esp+30h] [ebp-38h]
  int v18; // [esp+34h] [ebp-34h] BYREF
  int v19; // [esp+38h] [ebp-30h]
  unsigned __int16 *v20; // [esp+3Ch] [ebp-2Ch] BYREF
  int v21; // [esp+40h] [ebp-28h]
  const WCHAR *v22; // [esp+44h] [ebp-24h] BYREF
  const WCHAR *v23; // [esp+48h] [ebp-20h] BYREF
  BOOL v24; // [esp+4Ch] [ebp-1Ch] BYREF
  BOOL v25; // [esp+50h] [ebp-18h] BYREF
  const WCHAR *v26; // [esp+54h] [ebp-14h] BYREF
  const WCHAR *v27; // [esp+58h] [ebp-10h] BYREF
  unsigned __int16 v28; // [esp+5Ch] [ebp-Ch] BYREF
  unsigned __int16 v29; // [esp+60h] [ebp-8h] BYREF

  v29 = *((_WORD *)a2 + 4);
  if ( *((_DWORD *)a3 + 4) )
  {
    v28 = *((_WORD *)a3 + 4);
    if ( **((_DWORD **)DesktopIconLayoutLogging::Instance() + 1) > 5u )
    {
      v12 = *((_DWORD *)a3 + 5);
      v11[0] = *((_DWORD *)a3 + 4);
      v11[1] = 16 * v28;
      v13 = v28;
      v10[0] = &v28;
      v10[1] = 2;
      not_null = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a3 + 1);
      v14 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a3);
      v20 = (unsigned __int16 *)*((_DWORD *)a2 + 5);
      v18 = *((_DWORD *)a2 + 4);
      v19 = 16 * v29;
      LOWORD(v21) = v29;
      v16 = &v29;
      v17 = v7;
      v27 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2 + 1);
      v26 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2);
      v25 = a7;
      v24 = a6;
      v23 = a5;
      v22 = a4;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        v8,
        v8,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v16,
        &v18,
        &v20,
        &v14,
        &not_null,
        v10,
        v11,
        &v12);
    }
  }
  else if ( **((_DWORD **)DesktopIconLayoutLogging::Instance() + 1) > 5u )
  {
    v16 = (unsigned __int16 *)*((_DWORD *)a2 + 5);
    v18 = *((_DWORD *)a2 + 4);
    v19 = 16 * v29;
    LOWORD(v17) = v29;
    v20 = &v29;
    v21 = 2;
    v22 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2 + 1);
    v23 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)a2);
    v24 = a7;
    v25 = a6;
    v26 = a5;
    v27 = a4;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      v9,
      v9,
      &v27,
      &v26,
      &v25,
      &v24,
      &v23,
      &v22,
      &v20,
      &v18,
      &v16);
  }
}
