/*
 * XREFs of OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x698A4570
 * Callers:
 *     <none>
 * Callees:
 *     ??0OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ @ 0x69958DBC (--0OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall OOBE::Health::details::_dynamic_initializer_for__s_traits__(
        OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents::OOBEScenarioEvents(this);
  return atexit(OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__);
}
