/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802718A0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180271624 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 *v1; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180390F08;
  if ( (unsigned __int64)qword_180390F20 >= 8 )
    v1 = (__int64 *)qword_180390F08;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_180390F18;
  Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(this, &v4);
  return this;
}
