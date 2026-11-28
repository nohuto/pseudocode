/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18010D5C8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x180109C00 (RefreshPackageInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800B6CF3 (__chkstk_1.c)
 */

__int64 ARI::Globals::UpdateLoaderAlternatePath(void)
{
  struct ARI::ProcessPackageGraphEntry *v0; // rbx
  NTSTATUS appended; // eax
  NTSTATUS updated; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10028h] BYREF
  WCHAR SourceString[32768]; // [rsp+30h] [rbp-10018h] BYREF

  SourceString[0] = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v0 = ARI::Globals::ppg;
  DestinationString.MaximumLength = 0x7FFF;
  while ( v0 )
  {
    appended = RtlAppendUnicodeToString(&DestinationString, (PCWSTR)(*((_QWORD *)v0 + 7) + 8LL));
    RtlNtStatusToDosError(appended);
    v0 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v0 + 1);
  }
  updated = LdrUpdatePackageSearchPath(DestinationString.Buffer);
  RtlNtStatusToDosError(updated);
  return 0LL;
}
