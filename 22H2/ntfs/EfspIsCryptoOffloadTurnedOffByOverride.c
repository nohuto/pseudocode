/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028A2F0
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005F150 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0282900 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02860B8 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002E418 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C0061C8C (IsNoOffloadRegistryOverrideSet.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  unsigned __int8 *v1; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_1C00ADCC8 )
      return dword_1C00ADCC8 == 1;
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C00ADCC8);
    if ( v0 )
    {
      dword_1C00ADCC8 = 1;
      if ( (unsigned int)dword_1C00941B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00941B0, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1C006EDCF;
    }
    else
    {
      dword_1C00ADCC8 = 2;
      if ( (unsigned int)dword_1C00941B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00941B0, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
      v1 = (unsigned __int8 *)&dword_1C006EE02;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00941B0, v1, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    return v0;
  }
  return 0;
}
