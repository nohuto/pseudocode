/*
 * XREFs of wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___ @ 0x69990A10
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 * Callees:
 *     _lambda_43bbf9457443fd0395e5af23cf335344_::operator() @ 0x69990A24 (_lambda_43bbf9457443fd0395e5af23cf335344_--operator().c)
 */

int __thiscall wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return lambda_43bbf9457443fd0395e5af23cf335344_::operator()(this);
  }
  return result;
}
