/*
 * XREFs of __crt_debugger_hook @ 0x180227B14
 * Callers:
 *     __raise_securityfailure @ 0x1802272BC (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x180227B24 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
