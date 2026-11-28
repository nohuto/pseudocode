/*
 * XREFs of ?GetGroup@ScheduleGroupSegmentBase@details@Concurrency@@QEBAPEAVScheduleGroupBase@23@XZ @ 0x1800E0560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Concurrency::details::ScheduleGroupBase *__fastcall Concurrency::details::ScheduleGroupSegmentBase::GetGroup(
        Concurrency::details::ScheduleGroupSegmentBase *this)
{
  return (struct Concurrency::details::ScheduleGroupBase *)*((_QWORD *)this + 53);
}
