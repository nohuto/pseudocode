/*
 * XREFs of _dynamic_initializer_for__g_csSyncManagerCreate__ @ 0x698A4860
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int dynamic_initializer_for__g_csSyncManagerCreate__()
{
  memset(&unk_69D461B4, 0, 0x1Cu);
  byte_69D461D0 = 0;
  return atexit(dynamic_atexit_destructor_for__g_csSyncManagerCreate__);
}
