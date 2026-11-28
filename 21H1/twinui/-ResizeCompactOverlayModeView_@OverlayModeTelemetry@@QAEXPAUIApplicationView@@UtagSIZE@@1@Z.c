/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED1DA
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@SGXAAPAUIApplicationView@@AAUtagSIZE@@ABU2@@Z @ 0x101E9F55 (--$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@S.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x101EA007 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tl.c)
 */

void __thiscall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  _QWORD *v4; // ecx
  int v5; // ecx
  int v6; // [esp+14h] [ebp-30h] BYREF
  int v7; // [esp+18h] [ebp-2Ch]
  int v8; // [esp+1Ch] [ebp-28h]
  int v9; // [esp+20h] [ebp-24h] BYREF
  int v10; // [esp+24h] [ebp-20h] BYREF
  int v11; // [esp+28h] [ebp-1Ch] BYREF
  int cx; // [esp+2Ch] [ebp-18h] BYREF
  int cy; // [esp+30h] [ebp-14h] BYREF
  int v14[3]; // [esp+34h] [ebp-10h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v7 = -1;
  v8 = -1;
  if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         &v6) >= 0 )
  {
    v4 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x400000000000LL) )
    {
      cy = a4.cy;
      cx = a4.cx;
      v11 = a3.cy;
      v10 = a3.cx;
      v9 = v6;
      v14[0] = (int)a2;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        (unsigned __int8 *)&word_100529B6,
        v5,
        v5,
        (const WCHAR **)&v9,
        (const WCHAR *)&v10,
        (const WCHAR *)&v11,
        (const WCHAR *)&cx,
        (const WCHAR *)&cy,
        (const WCHAR *)v14);
    }
  }
  v15 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
}
