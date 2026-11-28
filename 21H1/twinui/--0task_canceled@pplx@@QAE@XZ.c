/*
 * XREFs of ??0task_canceled@pplx@@QAE@XZ @ 0x10137F4B
 * Callers:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x1013BFBD (-cancel_current_task@Concurrency@@YAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C89D2 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 */

pplx::task_canceled *__thiscall pplx::task_canceled::task_canceled(pplx::task_canceled *this)
{
  exception::exception(this);
  *(_DWORD *)this = &pplx::task_canceled::`vftable';
  std::string::string((_DWORD *)this + 3);
  return this;
}
