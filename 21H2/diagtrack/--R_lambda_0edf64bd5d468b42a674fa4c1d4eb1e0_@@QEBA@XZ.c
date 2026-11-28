/*
 * XREFs of ??R_lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_@@QEBA@XZ @ 0x18016A770
 * Callers:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016B7FC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000556C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 */

void _lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_::operator()()
{
  bool v0; // al
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    v0 = tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL);
    v3 = 0LL;
    if ( v0 )
    {
      v4 = *(_QWORD *)v1;
      v6 = **(unsigned __int8 **)(v1 + 8);
      v5 = *(unsigned __int8 *)(v4 + 865);
      LOBYTE(v3) = (_BYTE)v5 != 0;
      v7 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v5,
        byte_180330F93,
        v1,
        v2,
        (__int64)&v7,
        (__int64)&v6);
    }
  }
}
