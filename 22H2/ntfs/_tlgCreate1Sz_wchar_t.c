/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1C002E418
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005FD24 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C00FD924 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C0155DD8 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C02848B8 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028A2F0 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C028F5E8 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C028F6B4 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C028F750 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &word_1C0068A2C;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
