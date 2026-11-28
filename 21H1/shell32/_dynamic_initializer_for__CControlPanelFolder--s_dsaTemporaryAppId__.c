/*
 * XREFs of _dynamic_initializer_for__CControlPanelFolder::s_dsaTemporaryAppId__ @ 0x698A4260
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int dynamic_initializer_for__CControlPanelFolder::s_dsaTemporaryAppId__()
{
  return atexit(dynamic_atexit_destructor_for__CControlPanelFolder::s_dsaTemporaryAppId__);
}
