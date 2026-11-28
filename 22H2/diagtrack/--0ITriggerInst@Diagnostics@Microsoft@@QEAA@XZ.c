/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FC024
 * Callers:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1728 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800A19AC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180238420 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FC13C (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this[76].QuadPart = 0LL;
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[75].QuadPart = (LONGLONG)&Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  this[79].QuadPart = 0LL;
  this[80].QuadPart = 7LL;
  LOWORD(this[77].LowPart) = 0;
  this[83].QuadPart = 0LL;
  this[84].QuadPart = 7LL;
  LOWORD(this[81].LowPart) = 0;
  this[85].QuadPart = 0LL;
  this[87].QuadPart = 0LL;
  this[88].QuadPart = 0LL;
  this[89].QuadPart = 0LL;
  this[90].QuadPart = 0LL;
  this[91].QuadPart = 0LL;
  this[92].QuadPart = 0LL;
  this[93].QuadPart = 0LL;
  this[94].HighPart = -1;
  this[94].LowPart = 0;
  LOBYTE(this[95].LowPart) = 0;
  this[96].QuadPart = 0LL;
  this[97].QuadPart = 0LL;
  this[98].QuadPart = 0LL;
  this[99].QuadPart = 0LL;
  this[100].QuadPart = 0LL;
  this[101].QuadPart = 0LL;
  this[102].QuadPart = 0LL;
  this[103].QuadPart = 0LL;
  this[104].QuadPart = 0LL;
  this[105].LowPart = 0;
  this[106].QuadPart = 0LL;
  QueryPerformanceCounter(this + 86);
  return this;
}
