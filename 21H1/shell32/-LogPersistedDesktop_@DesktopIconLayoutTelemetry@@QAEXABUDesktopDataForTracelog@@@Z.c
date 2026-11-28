/*
 * XREFs of ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6995017A
 * Callers:
 *     ??$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x699500C0 (--$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopData.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DesktopIconLayoutTelemetry::LogPersistedDesktop_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  int v2; // edi
  int not_null; // esi
  int v4; // edx
  unsigned __int16 v5; // [esp+14h] [ebp-98h] BYREF
  int v6; // [esp+18h] [ebp-94h]
  unsigned __int16 v7; // [esp+1Ch] [ebp-90h] BYREF
  _BYTE v8[32]; // [esp+20h] [ebp-8Ch] BYREF
  _BYTE v9[16]; // [esp+40h] [ebp-6Ch] BYREF
  _BYTE v10[16]; // [esp+50h] [ebp-5Ch] BYREF
  unsigned __int16 *v11; // [esp+60h] [ebp-4Ch]
  int v12; // [esp+64h] [ebp-48h]
  int v13; // [esp+68h] [ebp-44h]
  int v14; // [esp+6Ch] [ebp-40h]
  int v15; // [esp+70h] [ebp-3Ch]
  int v16; // [esp+74h] [ebp-38h]
  int v17; // [esp+78h] [ebp-34h]
  int v18; // [esp+7Ch] [ebp-30h]
  __int16 *v19; // [esp+80h] [ebp-2Ch]
  int v20; // [esp+84h] [ebp-28h]
  int v21; // [esp+88h] [ebp-24h]
  int v22; // [esp+8Ch] [ebp-20h]
  int v23; // [esp+90h] [ebp-1Ch]
  int v24; // [esp+94h] [ebp-18h]
  int v25; // [esp+98h] [ebp-14h]
  int v26; // [esp+9Ch] [ebp-10h]

  v7 = *((_WORD *)a2 + 4);
  v6 = *((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v2 = *((_DWORD *)a2 + 5);
    v5 = v7;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((char *)a2 + 4);
    v20 = 0;
    not_null = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(a2);
    v22 = 0;
    v19 = (__int16 *)&v5;
    v25 = 4 * v7;
    v23 = v2;
    v15 = *((_DWORD *)a2 + 4);
    v21 = 2;
    v13 = 2;
    v24 = 0;
    v26 = 0;
    v16 = 0;
    v17 = 16 * v7;
    v18 = 0;
    v11 = &v7;
    v12 = 0;
    v14 = 0;
    _tlgCreate1Sz<unsigned short>(v10, v4);
    _tlgCreate1Sz<unsigned short>(v9, not_null);
    _tlgWriteTransfer_EtwEventWriteTransfer(v6, (int)byte_69874475, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
