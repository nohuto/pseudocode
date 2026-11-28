/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z @ 0x69A26DC3
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z @ 0x69961BA0 (-OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A25BD6 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_69A25BD6.c)
 */

void __thiscall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  _DWORD *v2; // esi
  _DWORD v3[2]; // [esp+4h] [ebp-50h] BYREF
  _DWORD *v4; // [esp+Ch] [ebp-48h] BYREF
  int v5; // [esp+10h] [ebp-44h] BYREF
  const char *v6; // [esp+14h] [ebp-40h] BYREF
  int v7; // [esp+18h] [ebp-3Ch] BYREF
  const char *v8; // [esp+1Ch] [ebp-38h] BYREF
  int v9; // [esp+20h] [ebp-34h] BYREF
  const WCHAR *v10; // [esp+24h] [ebp-30h] BYREF
  int v11; // [esp+28h] [ebp-2Ch] BYREF
  const char *v12; // [esp+2Ch] [ebp-28h] BYREF
  int v13; // [esp+30h] [ebp-24h] BYREF
  const char *v14; // [esp+34h] [ebp-20h] BYREF
  const WCHAR *v15; // [esp+38h] [ebp-1Ch] BYREF
  int v16; // [esp+3Ch] [ebp-18h] BYREF
  const char *v17; // [esp+40h] [ebp-14h] BYREF
  const WCHAR *v18; // [esp+44h] [ebp-10h] BYREF
  int v19; // [esp+48h] [ebp-Ch] BYREF
  int v20; // [esp+4Ch] [ebp-8h] BYREF
  const char *v21; // [esp+50h] [ebp-4h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 1);
  if ( *v2 > 2u )
  {
    v3[1] = 0;
    v3[0] = 0x1000000;
    v21 = (const char *)*((_DWORD *)a2 + 6);
    v20 = *((_DWORD *)a2 + 9);
    v19 = *((_DWORD *)a2 + 2);
    v18 = (const WCHAR *)*((_DWORD *)a2 + 16);
    v17 = (const char *)*((_DWORD *)a2 + 15);
    v16 = *((_DWORD *)a2 + 14);
    v15 = (const WCHAR *)*((_DWORD *)a2 + 13);
    v14 = (const char *)*((_DWORD *)a2 + 12);
    v13 = *((_DWORD *)a2 + 11);
    v12 = (const char *)*((_DWORD *)a2 + 10);
    v11 = *((_DWORD *)a2 + 4);
    v10 = (const WCHAR *)*((_DWORD *)a2 + 3);
    v9 = *(_DWORD *)a2;
    v8 = (const char *)*((_DWORD *)a2 + 17);
    v7 = *((_DWORD *)a2 + 8);
    v6 = (const char *)*((_DWORD *)a2 + 7);
    v5 = *((_DWORD *)a2 + 1);
    v4 = v3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v2,
      (unsigned __int8 *)&word_69867E7E,
      0,
      (int)a2,
      (int *)&v4,
      (int)&v5,
      &v6,
      (int)&v7,
      &v8,
      (int)&v9,
      &v10,
      (const WCHAR *)&v11,
      &v12,
      (const WCHAR *)&v13,
      &v14,
      &v15,
      (const WCHAR *)&v16,
      &v17,
      &v18,
      (const WCHAR *)&v19,
      (const WCHAR *)&v20,
      &v21);
  }
}
