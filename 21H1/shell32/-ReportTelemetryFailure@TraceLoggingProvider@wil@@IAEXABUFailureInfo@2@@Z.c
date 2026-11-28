/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z @ 0x69961BC6
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z @ 0x69961BA0 (-OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

void __thiscall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  _QWORD *v2; // esi
  _DWORD v3[3]; // [esp+4h] [ebp-48h] BYREF
  _DWORD *v4; // [esp+10h] [ebp-3Ch] BYREF
  int v5; // [esp+14h] [ebp-38h] BYREF
  int v6; // [esp+18h] [ebp-34h] BYREF
  int v7; // [esp+1Ch] [ebp-30h] BYREF
  int v8; // [esp+20h] [ebp-2Ch] BYREF
  int v9; // [esp+24h] [ebp-28h] BYREF
  int v10; // [esp+28h] [ebp-24h] BYREF
  int v11; // [esp+2Ch] [ebp-20h] BYREF
  int v12; // [esp+30h] [ebp-1Ch] BYREF
  int v13; // [esp+34h] [ebp-18h] BYREF
  int v14; // [esp+38h] [ebp-14h] BYREF
  int v15; // [esp+3Ch] [ebp-10h] BYREF
  int v16; // [esp+40h] [ebp-Ch] BYREF
  int v17; // [esp+44h] [ebp-8h] BYREF
  int v18; // [esp+48h] [ebp-4h] BYREF

  v2 = (_QWORD *)*((_DWORD *)this + 1);
  if ( *(_DWORD *)v2 > 2u && _tlgKeywordOn(v2, 0x200000000000LL) )
  {
    v3[1] = 0;
    v3[0] = 0x1000000;
    v18 = *((_DWORD *)a2 + 16);
    v17 = *((_DWORD *)a2 + 15);
    v16 = *((_DWORD *)a2 + 14);
    v15 = *((_DWORD *)a2 + 13);
    v14 = *((_DWORD *)a2 + 12);
    v13 = *((_DWORD *)a2 + 11);
    v12 = *((_DWORD *)a2 + 10);
    v11 = *((_DWORD *)a2 + 4);
    v10 = *((_DWORD *)a2 + 3);
    v9 = *(_DWORD *)a2;
    v8 = *((_DWORD *)a2 + 17);
    v7 = *((_DWORD *)a2 + 8);
    v6 = *((_DWORD *)a2 + 7);
    v5 = *((_DWORD *)a2 + 1);
    v4 = v3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      0,
      a2,
      &v4,
      &v5,
      &v6,
      &v7,
      &v8,
      &v9,
      &v10,
      &v11,
      &v12,
      &v13,
      &v14,
      &v15,
      &v16,
      &v17,
      &v18);
  }
}
