/*
 * XREFs of ?GetPurgeOnDelete@CRecycleBinBase@@UAGJPAH@Z @ 0x69C53610
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 */

int __stdcall CRecycleBinBase::GetPurgeOnDelete(CRecycleBinBase *this, int *a2)
{
  int result; // eax

  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  result = -2147024809;
  if ( a2 )
  {
    CRecycleBinBase::_CheckAndRefreshSetting(this);
    *a2 = *((_DWORD *)this + 11);
    return 0;
  }
  return result;
}
