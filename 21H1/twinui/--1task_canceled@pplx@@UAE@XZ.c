/*
 * XREFs of ??1task_canceled@pplx@@UAE@XZ @ 0x10138750
 * Callers:
 *     ??_Etask_canceled@pplx@@UAEPAXI@Z @ 0x101396A0 (--_Etask_canceled@pplx@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C797D (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 */

void __thiscall pplx::task_canceled::~task_canceled(pplx::task_canceled *this)
{
  *(_DWORD *)this = &pplx::task_canceled::`vftable';
  std::string::~string((int)this + 12);
  exception::~exception(this);
}
