/*
 * XREFs of PciVerifierProfileChangeCallback @ 0x1C006C580
 * Callers:
 *     <none>
 * Callees:
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027F38 (PciVerifierEnsureTreeConsistancy.c)
 */

__int64 __fastcall PciVerifierProfileChangeCallback(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_HWPROFILE_CHANGE_COMPLETE.Data1;
  if ( !v2 )
    v2 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_HWPROFILE_CHANGE_COMPLETE.Data4;
  if ( !v2 )
    PciVerifierEnsureTreeConsistancy();
  return 0LL;
}
