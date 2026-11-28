/*
 * XREFs of SettingsInvokeHelper__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___::_scalar_deleting_destructor_ @ 0x10366B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall SettingsInvokeHelper__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
