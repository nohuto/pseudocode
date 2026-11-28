/*
 * XREFs of _lambda_dc88cbcb44424780d49cd1d79f7b6741_::operator() @ 0x1801DE350
 * Callers:
 *     wistd::__function::__func__lambda_dc88cbcb44424780d49cd1d79f7b6741__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801DE3E0 (wistd--__function--__func__lambda_dc88cbcb44424780d49cd1d79f7b6741__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E240 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124C60 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 */

void __fastcall lambda_dc88cbcb44424780d49cd1d79f7b6741_::operator()(std::_Mutex_base **a1, _DWORD *a2)
{
  bool v2; // di
  std::_Mutex_base *v3; // rbx
  ULONGLONG UbiTime; // rax
  ULONGLONG v5; // rcx
  const char *v6; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (*a2 & 2) != 0;
  v3 = *a1;
  try
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, *a1);
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    v5 = UbiTime - *((_QWORD *)v3 + 10);
    if ( *((_BYTE *)v3 + 113) )
    {
      *((_QWORD *)v3 + 12) += v5;
    }
    else if ( *((_BYTE *)v3 + 112) )
    {
      *((_QWORD *)v3 + 11) += v5;
    }
    else
    {
      *((_QWORD *)v3 + 13) += v5;
    }
    *((_BYTE *)v3 + 112) = v2;
    *((_QWORD *)v3 + 10) = UbiTime;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      v6);
  }
}
