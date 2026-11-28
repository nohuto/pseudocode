/*
 * XREFs of ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QAEXABUFailureInfo@wil@@PBG@Z @ 0x69D0D5BE
 * Callers:
 *     ??$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wil@@$$QAPAG@Z @ 0x69D0D52A (--$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wi.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564456@Z @ 0x698A2C88 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A255E7 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A255E7.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DumpDataModelOnError_(
        DesktopIconLayoutTelemetry *this,
        const struct wil::FailureInfo *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // edi
  int v4; // [esp+10h] [ebp-60h] BYREF
  int v5; // [esp+14h] [ebp-5Ch]
  int v6; // [esp+18h] [ebp-58h] BYREF
  int v7; // [esp+1Ch] [ebp-54h]
  const char *v8; // [esp+20h] [ebp-50h] BYREF
  int *v9; // [esp+24h] [ebp-4Ch] BYREF
  int v10; // [esp+28h] [ebp-48h] BYREF
  const char *v11; // [esp+2Ch] [ebp-44h] BYREF
  const char *v12; // [esp+30h] [ebp-40h] BYREF
  const char *v13; // [esp+34h] [ebp-3Ch] BYREF
  const WCHAR *v14; // [esp+38h] [ebp-38h] BYREF
  const char *v15; // [esp+3Ch] [ebp-34h] BYREF
  int v16; // [esp+40h] [ebp-30h] BYREF
  const char *v17; // [esp+44h] [ebp-2Ch] BYREF
  int v18; // [esp+48h] [ebp-28h] BYREF
  const char *v19; // [esp+4Ch] [ebp-24h] BYREF
  int v20; // [esp+50h] [ebp-20h] BYREF
  const char *v21; // [esp+54h] [ebp-1Ch] BYREF
  const char *v22; // [esp+58h] [ebp-18h] BYREF
  const char *v23; // [esp+5Ch] [ebp-14h] BYREF
  int v24; // [esp+60h] [ebp-10h] BYREF
  int *v25; // [esp+64h] [ebp-Ch] BYREF
  const char *v26; // [esp+68h] [ebp-8h] BYREF
  const unsigned __int16 *v27; // [esp+6Ch] [ebp-4h] BYREF

  v3 = (_QWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( a3 )
  {
    if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
    {
      v27 = a3;
      v7 = 0;
      v5 = 0;
      v26 = (const char *)*((_DWORD *)a2 + 6);
      v25 = (int *)*((_DWORD *)a2 + 9);
      v24 = *((_DWORD *)a2 + 2);
      v23 = (const char *)*((_DWORD *)a2 + 16);
      v22 = (const char *)*((_DWORD *)a2 + 15);
      v21 = (const char *)*((_DWORD *)a2 + 14);
      v20 = *((_DWORD *)a2 + 13);
      v19 = (const char *)*((_DWORD *)a2 + 12);
      v18 = *((_DWORD *)a2 + 11);
      v17 = (const char *)*((_DWORD *)a2 + 10);
      v16 = *((_DWORD *)a2 + 4);
      v15 = (const char *)*((_DWORD *)a2 + 3);
      v14 = *(const WCHAR **)a2;
      v13 = (const char *)*((_DWORD *)a2 + 17);
      v12 = (const char *)*((_DWORD *)a2 + 8);
      v11 = (const char *)*((_DWORD *)a2 + 7);
      v10 = *((_DWORD *)a2 + 1);
      v6 = 0x1000000;
      v4 = 0x1000000;
      v8 = (const char *)&v4;
      v9 = &v6;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (int)v3,
        (int)dword_698744F4,
        (int)&v6,
        (int)&v6,
        (int *)&v8,
        (int *)&v9,
        (int)&v10,
        &v11,
        (int)&v12,
        &v13,
        (int)&v14,
        (int *)&v15,
        (int)&v16,
        &v17,
        (int)&v18,
        &v19,
        &v20,
        (int)&v21,
        &v22,
        (int *)&v23,
        (int)&v24,
        (int)&v25,
        &v26,
        &v27);
    }
  }
  else if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    v5 = 0;
    v7 = 0;
    v8 = (const char *)*((_DWORD *)a2 + 6);
    v9 = (int *)*((_DWORD *)a2 + 9);
    v10 = *((_DWORD *)a2 + 2);
    v11 = (const char *)*((_DWORD *)a2 + 16);
    v12 = (const char *)*((_DWORD *)a2 + 15);
    v13 = (const char *)*((_DWORD *)a2 + 14);
    v14 = (const WCHAR *)*((_DWORD *)a2 + 13);
    v15 = (const char *)*((_DWORD *)a2 + 12);
    v16 = *((_DWORD *)a2 + 11);
    v17 = (const char *)*((_DWORD *)a2 + 10);
    v18 = *((_DWORD *)a2 + 4);
    v19 = (const char *)*((_DWORD *)a2 + 3);
    v20 = *(_DWORD *)a2;
    v21 = (const char *)*((_DWORD *)a2 + 17);
    v22 = (const char *)*((_DWORD *)a2 + 8);
    v23 = (const char *)*((_DWORD *)a2 + 7);
    v24 = *((_DWORD *)a2 + 1);
    v4 = 0x1000000;
    v6 = 0x1000000;
    v26 = (const char *)&v6;
    v25 = &v4;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v3,
      (unsigned __int8 *)byte_69874691,
      0,
      (int)&v4,
      (int *)&v26,
      (int *)&v25,
      (int)&v24,
      &v23,
      (int)&v22,
      &v21,
      (int)&v20,
      (const WCHAR **)&v19,
      (const WCHAR *)&v18,
      &v17,
      (const WCHAR *)&v16,
      &v15,
      &v14,
      (const WCHAR *)&v13,
      &v12,
      (const WCHAR **)&v11,
      (const WCHAR *)&v10,
      (const WCHAR *)&v9,
      &v8);
  }
}
