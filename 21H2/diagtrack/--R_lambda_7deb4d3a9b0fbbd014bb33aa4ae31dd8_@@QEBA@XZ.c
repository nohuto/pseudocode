/*
 * XREFs of ??R_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@QEBA@XZ @ 0x180117BCC
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180117828 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??1?$lambda_call@V_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@@details@wil@@QEAA@XZ @ 0x180145F0C (--1-$lambda_call@V_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005C64 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 */

char __fastcall _lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && *(_DWORD *)&CallbackContext > 2u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&CallbackContext, 0x20000LL);
    if ( (_BYTE)v1 )
    {
      v4 = *(_QWORD **)(v2 + 8);
      LODWORD(v6) = v3;
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      v7 = (__int64)v4;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                     (__int64)&CallbackContext,
                     (unsigned __int8 *)dword_18033218C,
                     v2,
                     v3,
                     (const wchar_t **)&v7,
                     (__int64)&v6);
    }
  }
  return (char)v1;
}
