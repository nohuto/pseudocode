/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@I@Z @ 0x103EC400
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___::Invoke @ 0x101E7F80 (CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___--Invoke.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x103002E5 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __thiscall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        struct IImmersiveApplication *a2,
        unsigned int a3)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  int v5; // [esp+Ch] [ebp-14h] BYREF
  int v6; // [esp+10h] [ebp-10h]
  int v7; // [esp+14h] [ebp-Ch]
  int v8; // [esp+18h] [ebp-8h] BYREF
  int v9; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  v6 = -1;
  v7 = -1;
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         &v5) >= 0 )
  {
    v3 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
    {
      v9 = a3;
      v8 = v5;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v4,
        (unsigned __int8 *)dword_10072D60,
        v4,
        v4,
        (const WCHAR **)&v8,
        (const WCHAR *)&v9);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
}
