/*
 * XREFs of ?GetItemCount@CRecycleBinBase@@UAGJPA_K@Z @ 0x69C53530
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 */

int __stdcall CRecycleBinBase::GetItemCount(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, a2, 0);
}
