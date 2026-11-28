/*
 * XREFs of _dynamic_initializer_for__g_scriptAutoDetection__ @ 0x1009B890
 * Callers:
 *     <none>
 * Callees:
 *     ??0CScriptAutoDetection@@QAE@XZ @ 0x10125872 (--0CScriptAutoDetection@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_scriptAutoDetection__(CScriptAutoDetection *this)
{
  CScriptAutoDetection::CScriptAutoDetection(this);
  return atexit(dynamic_atexit_destructor_for__g_scriptAutoDetection__);
}
