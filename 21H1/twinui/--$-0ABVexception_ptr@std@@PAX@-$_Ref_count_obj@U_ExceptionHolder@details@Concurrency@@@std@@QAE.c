/*
 * XREFs of ??$?0ABVexception_ptr@std@@PAX@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QAE@ABVexception_ptr@1@$$QAPAX@Z @ 0x101363C8
 * Callers:
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@ABVexception_ptr@0@$$QAPAX@Z @ 0x101375BE (--$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG-AV-$shar.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

char *__thiscall std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::_Ref_count_obj<Concurrency::details::_ExceptionHolder>(
        char *this,
        const void *a2,
        int *a3)
{
  char *v4; // edi
  int v5; // esi

  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 1;
  v4 = this + 12;
  *(_DWORD *)this = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  v5 = *a3;
  _InterlockedExchange((volatile __int32 *)this + 3, 0);
  __ExceptionPtrCopy(this + 16, a2);
  *((_DWORD *)v4 + 3) = v5;
  return this;
}
