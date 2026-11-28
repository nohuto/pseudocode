/*
 * XREFs of ?what@invalid_operation@pplx@@UBEPBDXZ @ 0x10257120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__thiscall pplx::invalid_operation::what(pplx::invalid_operation *this)
{
  const char *result; // eax

  result = (char *)this + 12;
  if ( *((_DWORD *)this + 8) >= 0x10u )
    return *(const char **)result;
  return result;
}
