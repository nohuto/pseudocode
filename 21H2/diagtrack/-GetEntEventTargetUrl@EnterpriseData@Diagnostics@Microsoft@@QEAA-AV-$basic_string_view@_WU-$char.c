/*
 * XREFs of ?GetEntEventTargetUrl@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUploadEndpointType@23@@Z @ 0x1802771D8
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA640 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetEntEventTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  std::_Mutex_base *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v3 = a3;
  v6 = (std::_Mutex_base *)(a1 + 776);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 776));
  v7 = (_QWORD *)(a1 + 32 * (v3 + 28));
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  *a2 = v7;
  a2[1] = v8;
  std::_Mutex_base::unlock(v6);
  return a2;
}
