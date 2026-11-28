/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1805A741C
 * Callers:
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1805A6D6C (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180037670 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@@Z @ 0x1805A6DF0 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@33556@Z @ 0x1805A6FB4 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@_ea_1805A6FB4.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        bool a7)
{
  bool v7; // zf
  _DWORD *v11; // r8
  __int64 v12; // r9
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  _DWORD *v17; // r8
  __int64 v18; // r9
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rax
  BOOL v21; // [rsp+98h] [rbp-80h] BYREF
  BOOL v22; // [rsp+9Ch] [rbp-7Ch] BYREF
  __int64 v23; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-58h] BYREF
  int v28; // [rsp+C8h] [rbp-50h]
  __int64 v29; // [rsp+D0h] [rbp-48h] BYREF
  int v30; // [rsp+D8h] [rbp-40h]
  __int64 v31; // [rsp+E0h] [rbp-38h] BYREF
  int v32; // [rsp+E8h] [rbp-30h]
  __int64 v33; // [rsp+F0h] [rbp-28h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v35; // [rsp+100h] [rbp-18h] BYREF
  unsigned __int16 v36; // [rsp+108h] [rbp-10h]
  __int64 v37; // [rsp+110h] [rbp-8h] BYREF
  int v38; // [rsp+118h] [rbp+0h]
  __int64 v39; // [rsp+120h] [rbp+8h] BYREF
  int v40; // [rsp+128h] [rbp+10h]
  _WORD v41[2]; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int16 v42; // [rsp+134h] [rbp+1Ch] BYREF

  v7 = *((_QWORD *)a3 + 4) == 0LL;
  v41[0] = *((_WORD *)a2 + 8);
  if ( v7 )
  {
    v17 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                      (__int64)this,
                      _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      v19 = &pszStart;
      v31 = *((_QWORD *)a2 + 5);
      v29 = *((_QWORD *)a2 + 4);
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      v30 = 16 * v41[0];
      v27 = (__int64)v41;
      v20 = &pszStart;
      if ( !v7 )
        v20 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v26 = (__int64)v20;
      if ( !v7 )
        v19 = *(const WCHAR **)a2;
      v22 = a7;
      v21 = a6;
      v24 = (__int64)a5;
      LOWORD(v32) = v41[0];
      v25 = (__int64)v19;
      v28 = 2;
      v23 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (__int64)v17,
        (unsigned __int8 *)dword_18064717C,
        (__int64)v17,
        v18,
        (const WCHAR **)&v23,
        (const WCHAR **)&v24,
        (__int64)&v21,
        (__int64)&v22,
        (const WCHAR **)&v25,
        (const WCHAR **)&v26,
        &v27,
        &v29,
        &v31);
    }
  }
  else
  {
    v42 = *((_WORD *)a3 + 8);
    v11 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                      (__int64)this,
                      _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 5u )
    {
      v13 = &pszStart;
      v35 = *((_QWORD *)a3 + 5);
      v37 = *((_QWORD *)a3 + 4);
      v7 = *((_QWORD *)a3 + 1) == 0LL;
      v38 = 16 * v42;
      v39 = (__int64)&v42;
      v14 = &pszStart;
      if ( !v7 )
        v14 = (const WCHAR *)*((_QWORD *)a3 + 1);
      v7 = *(_QWORD *)a3 == 0LL;
      v33 = (__int64)v14;
      v15 = &pszStart;
      if ( !v7 )
        v15 = *(const WCHAR **)a3;
      v34 = (__int64)v15;
      v27 = *((_QWORD *)a2 + 5);
      v29 = *((_QWORD *)a2 + 4);
      v36 = v42;
      LOWORD(v28) = v41[0];
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      v30 = 16 * v41[0];
      v31 = (__int64)v41;
      v16 = &pszStart;
      if ( !v7 )
        v16 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v23 = (__int64)v16;
      if ( !v7 )
        v13 = *(const WCHAR **)a2;
      v21 = a7;
      v22 = a6;
      v25 = (__int64)a5;
      v24 = (__int64)v13;
      v40 = 2;
      v32 = 2;
      v26 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (__int64)v11,
        (unsigned __int8 *)dword_18064726A,
        (__int64)v11,
        v12,
        (const WCHAR **)&v26,
        (const WCHAR **)&v25,
        (__int64)&v22,
        (__int64)&v21,
        (const WCHAR **)&v24,
        (const WCHAR **)&v23,
        &v31,
        &v29,
        &v27,
        (const WCHAR **)&v34,
        (const WCHAR **)&v33,
        &v39,
        &v37,
        &v35);
    }
  }
}
