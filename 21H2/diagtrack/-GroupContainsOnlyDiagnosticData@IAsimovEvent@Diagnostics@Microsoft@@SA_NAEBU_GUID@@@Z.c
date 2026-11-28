/*
 * XREFs of ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180169910
 * Callers:
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180166BBC (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD13C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18026C398 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800FB4C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(const struct _GUID *a1)
{
  const struct _GUID *v1; // rcx
  char v2; // r8

  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(a1)
    || InlineIsEqualGUID(v1, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    return 1;
  }
  return v2;
}
