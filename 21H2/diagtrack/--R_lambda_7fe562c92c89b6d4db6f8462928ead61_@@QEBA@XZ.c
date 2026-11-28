/*
 * XREFs of ??R_lambda_7fe562c92c89b6d4db6f8462928ead61_@@QEBA@XZ @ 0x180198820
 * Callers:
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198AD0 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180007180 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

void _lambda_7fe562c92c89b6d4db6f8462928ead61_::operator()()
{
  bool v0; // al
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // edx
  unsigned __int8 *v4; // rax
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF
  BOOL v13; // [rsp+88h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    v0 = tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL);
    v3 = 0;
    if ( v0 )
    {
      v4 = *(unsigned __int8 **)(v1 + 8);
      v11 = **(unsigned __int8 **)(v1 + 16);
      v5 = *v4;
      v6 = *(_QWORD *)v1;
      v12 = v5;
      v13 = *(_BYTE *)(v6 + 865) != 0;
      v7 = *(unsigned __int8 *)(*(_QWORD *)v1 + 864LL);
      v8 = *(_QWORD *)v1;
      LOBYTE(v3) = (_BYTE)v7 != 0;
      v9 = v3;
      v10 = *(_QWORD *)(v8 + 888);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_180334747,
        v1,
        v2,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11);
    }
  }
}
