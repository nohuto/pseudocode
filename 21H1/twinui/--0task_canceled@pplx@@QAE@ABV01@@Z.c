/*
 * XREFs of ??0task_canceled@pplx@@QAE@ABV01@@Z @ 0x10137F10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

pplx::task_canceled *__thiscall pplx::task_canceled::task_canceled(
        pplx::task_canceled *this,
        const struct pplx::task_canceled *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &pplx::task_canceled::`vftable';
  std::string::string((_DWORD *)this + 3, (_DWORD *)a2 + 3);
  return this;
}
