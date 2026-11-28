/*
 * XREFs of _lambda_a1540f628a6e795d9ba949213a02ec4c_::operator() @ 0x1801AD144
 * Callers:
 *     wil::details::lambda_call__lambda_a1540f628a6e795d9ba949213a02ec4c___::_lambda_call__lambda_a1540f628a6e795d9ba949213a02ec4c___ @ 0x1801ACE88 (wil--details--lambda_call__lambda_a1540f628a6e795d9ba949213a02ec4c___--_lambda_call__lambda_a154.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AEB9C (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@443@Z @ 0x180007608 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 */

char __fastcall lambda_a1540f628a6e795d9ba949213a02ec4c_::operator()(_QWORD *a1)
{
  _BYTE *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rax
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+78h] [rbp+10h] BYREF
  const wchar_t *v12; // [rsp+80h] [rbp+18h] BYREF
  const wchar_t *v13; // [rsp+88h] [rbp+20h] BYREF

  v1 = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&CallbackContext, 33554944LL);
      if ( (_BYTE)v1 )
      {
        v4 = *(const wchar_t **)(v2 + 8);
        v10 = *((_QWORD *)v4 + 109);
        v5 = v4 + 496;
        if ( *((_QWORD *)v4 + 127) >= 8uLL )
          v5 = *(const wchar_t **)v5;
        v11 = v5;
        v6 = v4 + 480;
        if ( *((_QWORD *)v4 + 123) >= 8uLL )
          v6 = *(const wchar_t **)v6;
        v12 = v6;
        v7 = v4 + 448;
        if ( *((_QWORD *)v4 + 115) >= 8uLL )
          v7 = *(const wchar_t **)v7;
        v13 = v7;
        v9[0] = *((_QWORD *)v4 + 111);
        LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
                       (__int64)v4,
                       byte_1803353DF,
                       v2,
                       v3,
                       (__int64)v9,
                       &v13,
                       &v12,
                       &v11,
                       (__int64)&v10);
      }
    }
  }
  return (char)v1;
}
