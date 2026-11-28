/*
 * XREFs of __crt_debugger_hook @ 0x6997CA71
 * Callers:
 *     ___raise_securityfailure @ 0x6997BE01 (___raise_securityfailure.c)
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  *((_DWORD *)&__type_info_root_node.HeaderX64 + 2) = 0;
}
