/*
 * XREFs of ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18013BF5C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B9BBC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008ACC0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x18013C0C8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *CachedGroupInfo; // rax
  char v9; // cl
  char v10; // dl
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-10h]
  __int16 v14; // [rsp+40h] [rbp+8h]
  __int16 v15; // [rsp+40h] [rbp+8h]

  LOBYTE(v14) = 1;
  HIBYTE(v14) = *(_BYTE *)(a4 + 1);
  *((_WORD *)this + 139) = v14;
  HIBYTE(v14) = *(_BYTE *)(a4 + 2);
  LOBYTE(v14) = 1;
  *((_WORD *)this + 138) = v14;
  *((_BYTE *)this + 280) = *(_BYTE *)(a4 + 3);
  *((_QWORD *)this + 117) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)this + 125) = *(_QWORD *)(a4 + 24);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)qword_180392CE8,
                      &v12,
                      (_OWORD *)(a4 + 32));
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 68, CachedGroupInfo);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  *((_BYTE *)this + 945) = *(_BYTE *)(a4 + 4);
  *((_DWORD *)this + 246) = *(_DWORD *)(a4 + 8);
  LOBYTE(v15) = 1;
  *((_BYTE *)this + 592) ^= (*(_BYTE *)a4 ^ *((_BYTE *)this + 592)) & 1;
  v9 = *((_BYTE *)this + 592) ^ (*(_BYTE *)a4 ^ *((_BYTE *)this + 592)) & 2;
  *((_BYTE *)this + 592) = v9;
  v10 = v9 ^ (v9 ^ (8 * *(_BYTE *)a4)) & 0x20;
  *((_BYTE *)this + 592) = v10;
  *((_BYTE *)this + 592) = v10 ^ (v10 ^ (8 * *(_BYTE *)a4)) & 0x40;
  HIBYTE(v15) = *(_BYTE *)(a4 + 5);
  *(_WORD *)((char *)this + 281) = v15;
  *((_DWORD *)this + 144) = *(_DWORD *)(a4 + 64);
  v11 = *(_DWORD *)(a4 + 68);
  *((_BYTE *)this + 593) |= 4u;
  *((_DWORD *)this + 145) = v11;
  std::wstring::operator=((__int64)this + 328, a3);
  JsonBuilder::operator=((char *)this + 8, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
}
