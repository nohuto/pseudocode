/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1801991BC
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800FDCD0 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AA040 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33333333333@Z @ 0x180006FA0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 */

void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1)
{
  _DWORD *v1; // r8
  __int64 v2; // r9
  __int64 v3; // rcx
  unsigned int v4; // eax
  bool v5; // [rsp+80h] [rbp+47h] BYREF
  bool v6; // [rsp+81h] [rbp+48h] BYREF
  bool v7; // [rsp+82h] [rbp+49h] BYREF
  bool v8; // [rsp+83h] [rbp+4Ah] BYREF
  bool v9; // [rsp+84h] [rbp+4Bh] BYREF
  bool v10; // [rsp+85h] [rbp+4Ch] BYREF
  bool v11; // [rsp+86h] [rbp+4Dh] BYREF
  char v12; // [rsp+87h] [rbp+4Eh] BYREF
  _BYTE v13[8]; // [rsp+88h] [rbp+4Fh] BYREF
  bool v14; // [rsp+A8h] [rbp+6Fh] BYREF
  bool v15; // [rsp+B0h] [rbp+77h] BYREF
  bool v16; // [rsp+B8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    v3 = (unsigned int)*v1;
    v14 = (*v1 & 0x2000) != 0;
    v15 = (v3 & 0x1000) == 0;
    v16 = (v3 & 0x800) != 0;
    v5 = (v3 & 0x400) != 0;
    v6 = (v3 & 0x200) != 0;
    v7 = (v3 & 0x80) != 0;
    v8 = (v3 & 0x20) != 0;
    v9 = (v3 & 0x10) != 0;
    v10 = (v3 & 8) != 0;
    v11 = (v3 & 4) != 0;
    v4 = (unsigned int)v3 >> 1;
    LOBYTE(v3) = v3 & 1;
    v13[0] = v3;
    v12 = v4 & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v3,
      byte_1803323D9,
      (__int64)v1,
      v2,
      (__int64)v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14);
  }
}
