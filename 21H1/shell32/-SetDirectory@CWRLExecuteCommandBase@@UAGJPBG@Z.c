/*
 * XREFs of ?SetDirectory@CWRLExecuteCommandBase@@UAGJPBG@Z @ 0x69BD9D20
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CWRLExecuteCommandBase::SetDirectory(LPWSTR *this, LPCWSTR psz)
{
  int result; // eax

  if ( !Str_SetPtrW(this + 15, psz) )
    return -2147024882;
  result = 0;
  this[7] = (LPWSTR)((unsigned int)this[7] | 0x80);
  return result;
}
