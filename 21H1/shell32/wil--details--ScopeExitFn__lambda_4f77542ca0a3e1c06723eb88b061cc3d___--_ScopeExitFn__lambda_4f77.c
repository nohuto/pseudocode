/*
 * XREFs of wil::details::ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___::_ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___ @ 0x699969EC
 * Callers:
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___::_ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___(
        _BYTE *this)
{
  int result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return _TrayLoadInProc(&CLSID_PostBootReminder, 2u);
  }
  return result;
}
