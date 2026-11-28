/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180055538
 * Callers:
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180046A10 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18022802E (_o___std_exception_copy_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(std::runtime_error *this, const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v5 = 1;
  *(_QWORD *)this = &std::exception::`vftable';
  v4 = "Fail to schedule the chore!";
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0(&v4);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
