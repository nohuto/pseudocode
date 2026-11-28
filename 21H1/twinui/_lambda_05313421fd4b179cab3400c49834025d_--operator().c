/*
 * XREFs of _lambda_05313421fd4b179cab3400c49834025d_::operator() @ 0x100C9E1A
 * Callers:
 *     CPlaybackManager::ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___ @ 0x100C9D2A (CPlaybackManager--ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_05313421fd4b179cab3400c49834025d_::operator()(_DWORD *this, int a2)
{
  int result; // eax
  _DWORD *v4; // ecx

  result = 0;
  v4 = (_DWORD *)*this;
  if ( *v4
    || (result = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 28))(
                   *(_DWORD *)(*(_DWORD *)a2 + 28),
                   a2,
                   v4),
        result >= 0) )
  {
    if ( !*(_DWORD *)this[1] )
      result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 32))(
                 *(_DWORD *)(*(_DWORD *)a2 + 32),
                 a2,
                 this[1]);
    if ( result >= 0 )
    {
      if ( !*(_DWORD *)this[2] )
        result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 36))(
                   *(_DWORD *)(*(_DWORD *)a2 + 36),
                   a2,
                   this[2]);
      if ( result >= 0 && !*(_DWORD *)this[3] )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 84))(
                 *(_DWORD *)(*(_DWORD *)a2 + 84),
                 a2,
                 this[3]);
    }
  }
  return result;
}
