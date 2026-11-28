/*
 * XREFs of ?SetParameters@CExecuteCommandBase@@UAGJPBG@Z @ 0x69A1EFB0
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CExecuteCommandBase::SetParameters(LPWSTR *this, LPCWSTR psz)
{
  int result; // eax

  if ( !Str_SetPtrW(this + 11, psz) )
    return -2147024882;
  result = 0;
  this[4] = (LPWSTR)((unsigned int)this[4] | 4);
  return result;
}
