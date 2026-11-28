/*
 * XREFs of ??1shared_timed_mutex@std@@QEAA@XZ @ 0x1801745E8
 * Callers:
 *     ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801750F4 (--_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::shared_timed_mutex::~shared_timed_mutex(std::shared_timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::shared_timed_mutex *)((char *)this + 152));
  _Cnd_destroy_in_situ((std::shared_timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
