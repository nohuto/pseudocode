/*
 * XREFs of ?SetPurgeOnDelete@CRecycleBinBase@@UAGJH@Z @ 0x69C53E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveSetting@CRecycleBinBase@@IAEJKPBG@Z @ 0x69C54C48 (-_SaveSetting@CRecycleBinBase@@IAEJKPBG@Z.c)
 */

int __stdcall CRecycleBinBase::SetPurgeOnDelete(CRecycleBinBase *this, int Data)
{
  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  *((_DWORD *)this + 11) = Data;
  CRecycleBinBase::_SaveSetting(this, Data, L"NukeOnDelete");
  return 0;
}
