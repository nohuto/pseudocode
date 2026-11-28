/*
 * XREFs of ?WillRecycle@CRecycleBinBase@@UAGJPBG@Z @ 0x69C53E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20 (-_WillRecycle@CRecycleBinBase@@IAEJPBG@Z.c)
 */

int __stdcall CRecycleBinBase::WillRecycle(CRecycleBinBase *this, LPCWCH lpString1)
{
  if ( *((_DWORD *)this + 7) )
    return CRecycleBinBase::_WillRecycle(this, lpString1);
  else
    return -2147467259;
}
