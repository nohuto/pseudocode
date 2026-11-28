/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z @ 0x1038D286
 * Callers:
 *     ??$InvalidAppInEnumeration@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QAPAUIApplicationViewPosition@@@Z @ 0x1038CC86 (--$InvalidAppInEnumeration@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x101EA007 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tl.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 */

void __thiscall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        const unsigned __int16 *a2,
        struct IApplicationViewPosition *a3)
{
  _QWORD *v3; // esi
  int v4; // ecx
  int v5; // [esp+10h] [ebp-30h] BYREF
  int v6; // [esp+14h] [ebp-2Ch] BYREF
  int v7; // [esp+18h] [ebp-28h] BYREF
  int v8; // [esp+1Ch] [ebp-24h] BYREF
  int v9; // [esp+20h] [ebp-20h] BYREF
  int v10; // [esp+24h] [ebp-1Ch] BYREF
  int v11; // [esp+28h] [ebp-18h] BYREF
  int v12; // [esp+2Ch] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-10h]
  int v14; // [esp+34h] [ebp-Ch]
  int v15; // [esp+38h] [ebp-8h]

  v11 = 0;
  TabletModeHelpers::QueryTabletMode(&v11);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  (*(void (__thiscall **)(_DWORD, struct IApplicationViewPosition *, int *))(*(_DWORD *)a3 + 12))(
    *(_DWORD *)(*(_DWORD *)a3 + 12),
    a3,
    &v12);
  v3 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    v10 = v11;
    v9 = v15;
    v8 = v14;
    v7 = v13;
    v6 = v12;
    v5 = (int)SQM::CensorAppID((const WCHAR *)a2);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)dword_1006F410,
      v4,
      v4,
      (const WCHAR **)&v5,
      (const WCHAR *)&v6,
      (const WCHAR *)&v7,
      (const WCHAR *)&v8,
      (const WCHAR *)&v9,
      (const WCHAR *)&v10);
  }
}
