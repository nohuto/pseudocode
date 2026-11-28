/*
 * XREFs of ?IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x18011EE10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x18011EF48 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsScenarioIdValid(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        const struct _GUID *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, unsigned __int64); // rbx
  unsigned __int64 ScenarioGuidHash; // rax

  v2 = *((_QWORD *)&xmmword_180392E00 + 1);
  v3 = *(__int64 (__fastcall **)(__int64, unsigned __int64))(**((_QWORD **)&xmmword_180392E00 + 1) + 16LL);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(a2);
  return v3(v2, ScenarioGuidHash);
}
