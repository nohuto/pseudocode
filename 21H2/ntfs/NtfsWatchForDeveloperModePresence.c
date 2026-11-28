/*
 * XREFs of NtfsWatchForDeveloperModePresence @ 0x1C01B3480
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C01B3210 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C01B4A98 (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01B4BB0 (NtfsSetupWatchForRegistryChanges.c)
 */

void __fastcall NtfsWatchForDeveloperModePresence(PVOID P)
{
  __int64 v2; // rbx
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = -6000000000LL;
  *(_OWORD *)SourceString = unk_1C0068CE0;
  while ( (int)NtfsQueryValueKey(SourceString, 0LL, 0LL, 0LL, 0LL) < 0 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v2 -= Interval.QuadPart;
    if ( v2 >= 0 )
    {
      ExFreePoolWithTag(P, 0);
      dword_1C0097350 &= ~0x20000000u;
      return;
    }
  }
  NtfsSetupWatchForRegistryChanges(SourceString[1]);
  NtfsUpdateDeveloperModeDynamicRegistrySettings();
}
