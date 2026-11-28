/*
 * XREFs of ?GetMaxCapacity@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53590
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 */

int __stdcall CRecycleBinBase::GetMaxCapacity(CRecycleBinBase *this, unsigned __int64 *a2)
{
  int result; // eax

  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  result = -2147024809;
  if ( a2 )
  {
    CRecycleBinBase::_CheckAndRefreshSetting(this);
    *a2 = *((_QWORD *)this + 6);
    return 0;
  }
  return result;
}
