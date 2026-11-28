/*
 * XREFs of _dynamic_initializer_for__g_callingContext__ @ 0x1009BA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int dynamic_initializer_for__g_callingContext__()
{
  unsigned int result; // eax

  result = SHTaskPoolGetUniqueContext();
  g_callingContext = result;
  return result;
}
