/*
 * XREFs of ?OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z @ 0x100B95E0
 * Callers:
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z @ 0x100B9530 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z @ 0x1019BF94 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z.c)
 */

void __thiscall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        bool a2,
        const struct wil::FailureInfo *a3)
{
  _DWORD *v3; // esi
  int v4; // [esp+Ch] [ebp-44h] BYREF
  int v5; // [esp+10h] [ebp-40h] BYREF
  int v6; // [esp+14h] [ebp-3Ch] BYREF
  int v7; // [esp+18h] [ebp-38h] BYREF
  int v8; // [esp+1Ch] [ebp-34h] BYREF
  int v9; // [esp+20h] [ebp-30h] BYREF
  int v10; // [esp+24h] [ebp-2Ch] BYREF
  int v11; // [esp+28h] [ebp-28h] BYREF
  int v12; // [esp+2Ch] [ebp-24h] BYREF
  int v13; // [esp+30h] [ebp-20h] BYREF
  int v14; // [esp+34h] [ebp-1Ch] BYREF
  int v15; // [esp+38h] [ebp-18h] BYREF
  int v16; // [esp+3Ch] [ebp-14h] BYREF
  int v17; // [esp+40h] [ebp-10h] BYREF
  _DWORD *v18; // [esp+44h] [ebp-Ch] BYREF
  _DWORD v19[2]; // [esp+48h] [ebp-8h] BYREF

  if ( !a2 )
  {
    if ( *((_DWORD *)this + 3) == 1 )
    {
      v3 = (_DWORD *)*((_DWORD *)this + 1);
      if ( *v3 > 2u && (v3[3] & 0x2000) != 0 && !v3[4] && (v3[5] & 0x2000) == v3[5] )
      {
        v19[1] = 0;
        v19[0] = 0x1000000;
        v4 = *((_DWORD *)a3 + 16);
        v5 = *((_DWORD *)a3 + 15);
        v6 = *((_DWORD *)a3 + 14);
        v7 = *((_DWORD *)a3 + 13);
        v8 = *((_DWORD *)a3 + 12);
        v9 = *((_DWORD *)a3 + 11);
        v10 = *((_DWORD *)a3 + 10);
        v11 = *((_DWORD *)a3 + 4);
        v12 = *((_DWORD *)a3 + 3);
        v13 = *(_DWORD *)a3;
        v14 = *((_DWORD *)a3 + 17);
        v15 = *((_DWORD *)a3 + 8);
        v16 = *((_DWORD *)a3 + 7);
        v17 = *((_DWORD *)a3 + 1);
        v18 = v19;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          0,
          a3,
          &v18,
          &v17,
          &v16,
          &v15,
          &v14,
          &v13,
          &v12,
          &v11,
          &v10,
          &v9,
          &v8,
          &v7,
          &v6,
          &v5,
          &v4);
      }
    }
    else if ( *((_DWORD *)this + 3) == 2 )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, a3);
    }
  }
}
