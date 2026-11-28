/*
 * XREFs of ?GetIDList@CRecycleBinBase@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C534F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IAEJXZ @ 0x69C5423E (-_EnsureIDList@CRecycleBinBase@@IAEJXZ.c)
 */

int __stdcall CRecycleBinBase::GetIDList(unsigned __int16 **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = 0;
    result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
    if ( result >= 0 )
    {
      result = CRecycleBinBase::_EnsureIDList((CRecycleBinBase *)this);
      if ( result >= 0 )
        return SHILClone(a2, this[19], (int)a2);
    }
  }
  return result;
}
