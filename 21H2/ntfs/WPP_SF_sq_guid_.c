/*
 * XREFs of WPP_SF_sq_guid_ @ 0x1C004B8D8
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0057410 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsn @ 0x1C005CD74 (TxfAdvanceBaseLsn.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C016BDBC (TxfShutdownRm.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0188F24 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C018D0C8 (TxfScaleLogSize.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     TxfRollforwardUndo @ 0x1C01B6414 (TxfRollforwardUndo.c)
 *     TxfUndoAddTxfFileId @ 0x1C0265EEC (TxfUndoAddTxfFileId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // r10

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v7,
           &a5,
           8LL,
           a6,
           16LL,
           0LL);
}
