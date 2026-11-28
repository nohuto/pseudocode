/*
 * XREFs of ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180072160
 * Callers:
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072054 (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800721A0 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800723BC (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x180170578 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??$make_shared@V?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@$$V@std@@YA?AV?$shared_ptr@V?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@@0@XZ @ 0x1801BF4FC (--$make_shared@V-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801CD964 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTR.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180207C24 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>(
        __int64 *a1)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *a1 = v2;
  return a1;
}
