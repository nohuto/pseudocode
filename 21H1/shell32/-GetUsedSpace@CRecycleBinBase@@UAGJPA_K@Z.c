/*
 * XREFs of ?GetUsedSpace@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53650
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 */

int __stdcall CRecycleBinBase::GetUsedSpace(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, 0, a2);
}
