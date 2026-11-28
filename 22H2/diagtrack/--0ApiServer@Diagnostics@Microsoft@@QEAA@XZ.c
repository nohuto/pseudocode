/*
 * XREFs of ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023DB60
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017C044 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BF878 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023DC68 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

Microsoft::Diagnostics::ApiServer *__fastcall Microsoft::Diagnostics::ApiServer::ApiServer(
        Microsoft::Diagnostics::ApiServer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  Microsoft::Diagnostics::ApiServer::AllocateAdminSid((PSID *)this);
  return this;
}
