/*
 * XREFs of ?what@exception@std@@UBEPBDXZ @ 0x699826E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__thiscall std::exception::what(std::exception *this)
{
  const char *result; // eax

  result = (const char *)*((_DWORD *)this + 1);
  if ( !result )
    return "Unknown exception";
  return result;
}
