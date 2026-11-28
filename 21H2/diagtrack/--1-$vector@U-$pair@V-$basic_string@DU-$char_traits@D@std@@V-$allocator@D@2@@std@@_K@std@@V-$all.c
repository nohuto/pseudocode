/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x18013BE28
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$2 @ 0x1802BA4A0 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::string,unsigned __int64>>::~vector<std::pair<std::string,unsigned __int64>>(
        __int64 a1)
{
  std::vector<std::pair<std::string,unsigned __int64>>::_Tidy(a1);
}
