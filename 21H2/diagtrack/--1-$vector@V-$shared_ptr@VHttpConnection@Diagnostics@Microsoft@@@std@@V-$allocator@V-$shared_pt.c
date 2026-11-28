/*
 * XREFs of ??1?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801396F0
 * Callers:
 *     _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$2 @ 0x1802D32AA (_Microsoft--Diagnostics--HttpSessionManager--GetSession_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>::~vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>(
        __int64 *a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>::_Tidy(a1);
}
