/*
 * XREFs of ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x18014EA90
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_b3de4cbdb307be796a75f1ad6f066d07__&_::Run @ 0x18014EE60 (wil--details--functor_wrapper_void__lambda_b3de4cbdb307be796a75f1ad6f066d07__-_--Run.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001984 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SAQEBU_tlgProvider_t@@XZ @ 0x180130F28 (-Provider@ControlPanelNavigationTelemetry@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
        __int64 *a1,
        __int64 a2)
{
  const struct _tlgProvider_t *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = a2;
  v3 = ControlPanelNavigationTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = 0x2000000LL;
      v9 = (__int64)&pszStart;
      v10 = *a1;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v4,
                     (int)&dword_180645B58,
                     v5,
                     v6,
                     (const WCHAR **)&v10,
                     (const WCHAR **)&v9,
                     (__int64)&v8);
    }
  }
  return (char)v3;
}
