/*
 * XREFs of _lambda_43bbf9457443fd0395e5af23cf335344_::operator() @ 0x69990A24
 * Callers:
 *     wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___ @ 0x69990A10 (wil--details--lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___--_lambda_call__lambda_43bb.c)
 * Callees:
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ @ 0x69AB311D (-CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ.c)
 */

void __thiscall lambda_43bbf9457443fd0395e5af23cf335344_::operator()(void *this)
{
  FileSystemInterruptSource *v2; // ecx

  if ( !**(_DWORD **)this )
  {
    v2 = (FileSystemInterruptSource *)*((_DWORD *)this + 1);
    if ( *((_DWORD *)v2 + 24) != -1 )
    {
      FileSystemInterruptSource::CheckOplockRefresh(v2);
      FileSystemInterruptSource::CheckResetAttempts(*((FileSystemInterruptSource **)this + 1));
    }
  }
}
