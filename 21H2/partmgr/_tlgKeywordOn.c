/*
 * XREFs of _tlgKeywordOn @ 0x1C0008D88
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003880 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSendTelemetry @ 0x1C00209F0 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0018058 & 0x400000000000LL) != 0 && (qword_1C0018060 & 0x400000000000LL) == qword_1C0018060;
}
