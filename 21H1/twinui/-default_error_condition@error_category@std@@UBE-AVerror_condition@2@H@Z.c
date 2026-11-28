/*
 * XREFs of ?default_error_condition@error_category@std@@UBE?AVerror_condition@2@H@Z @ 0x101C8B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::error_category::default_error_condition(void *this, _DWORD *a2, int a3)
{
  _DWORD *result; // eax

  result = a2;
  *a2 = a3;
  a2[1] = this;
  return result;
}
