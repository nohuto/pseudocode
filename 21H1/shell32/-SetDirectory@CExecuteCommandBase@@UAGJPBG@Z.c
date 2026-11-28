/*
 * XREFs of ?SetDirectory@CExecuteCommandBase@@UAGJPBG@Z @ 0x69A1EF80
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CExecuteCommandBase::SetDirectory(LPWSTR *this, LPCWSTR psz)
{
  int result; // eax

  if ( !Str_SetPtrW(this + 12, psz) )
    return -2147024882;
  result = 0;
  this[4] = (LPWSTR)((unsigned int)this[4] | 0x80);
  return result;
}
