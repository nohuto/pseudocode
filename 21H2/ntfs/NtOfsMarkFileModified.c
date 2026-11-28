/*
 * XREFs of NtOfsMarkFileModified @ 0x1C02844B4
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0049480 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C028C3A4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C028C498 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
